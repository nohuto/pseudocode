/*
 * XREFs of KeFlushSingleTb
 * Callers:
 *     MiDbgCopyMemoryTarget
 *     MiDbgReleaseAddress
 *     MiDbgTranslatePhysicalAddress
 *     MiDbgUnTranslatePhysicalAddress
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiFlushAffinity
 *     KiIsSecureFlushRequired
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushParameters
 *     KiPreprocessFlushTb
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     KxFlushSingleTb
 *     VmFlushTb
 */

__int64 __fastcall KeFlushSingleTb(unsigned __int64 a1, unsigned int a2, int a3)
{
  char v4; // si
  __int64 result; // rax
  volatile _KAFFINITY_EX *v9; // rax
  unsigned int v10; // r10d
  unsigned __int8 v11; // r9
  unsigned __int8 CurrentIrql; // bl
  char v13; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 v14[7]; // [rsp+41h] [rbp-3Fh] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]

  v13 = 0;
  v14[0] = 0;
  v4 = 0;
  if ( KiPreprocessFlushTb(0, a2, a3, &v13, v14) )
  {
    if ( a2 - 1 <= 1 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v18 = 1LL;
        *((_QWORD *)&v18 + 1) = a1;
        _EAX = 0;
        __asm { invpcid eax, [rbp+var_20] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)a1);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14[0]);
    }
    __writecr8(v14[0]);
    v4 = 1;
  }
  result = KiIsSecureFlushRequired(a1, a2, 0);
  if ( (_DWORD)result || v13 )
  {
    v17 = 0LL;
    v13 = 0;
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v17, &v13);
    v15 = a1;
    v9 = KiFlushAffinity(a3);
    v15 &= 0xFFFFFFFFFFFFF000uLL;
    result = HvlFlushRangeListTb(v17, v9, v13, v10, v11, 1u, (__int64 *)&v15);
    v4 |= result;
  }
  if ( !v4 )
  {
    result = KxFlushSingleTb(a1, a2, a3);
  }
  if ( VmTbFlushEnabled )
  {
    v16 = a1 & 0xFFFFFFFFFFFFF000uLL;
    result = (__int64)VmFlushTb(1u, &v16, a2);
  }
  if ( ExTbFlushActive )
  {
    v16 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v16, a2);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
