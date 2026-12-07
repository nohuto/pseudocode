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
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned int v10; // eax
  int v11; // r8d
  char v12; // r9
  int v13; // r10d
  unsigned __int8 CurrentIrql; // bl
  __int64 v15; // rdx
  char v16; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 v17[7]; // [rsp+41h] [rbp-3Fh] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h]

  v16 = 0;
  v17[0] = 0;
  v4 = 0;
  if ( KiPreprocessFlushTb(0, a2, a3, &v16, v17) )
  {
    if ( a2 - 1 <= 1 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v21 = 1LL;
        *((_QWORD *)&v21 + 1) = a1;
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
      LOBYTE(v7) = v17[0];
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v17[0]);
    v4 = 1;
  }
  result = KiIsSecureFlushRequired(a1, a2, 0);
  if ( (_DWORD)result || v16 )
  {
    v20 = 0LL;
    v16 = 0;
    KiPrepareFlushParameters(a2, &v20, &v16);
    v18 = a1;
    v10 = (unsigned int)KiFlushAffinity(a3);
    LOBYTE(v11) = v16;
    v18 &= 0xFFFFFFFFFFFFF000uLL;
    result = HvlFlushRangeListTb(v20, v10, v11, v13, v12, 1, (__int64)&v18);
    v4 |= result;
  }
  if ( !v4 )
  {
    result = KxFlushSingleTb(a1, a2, a3);
  }
  if ( VmTbFlushEnabled )
  {
    v19 = a1 & 0xFFFFFFFFFFFFF000uLL;
    result = (__int64)VmFlushTb(1u, &v19, a2);
  }
  if ( ExTbFlushActive )
  {
    v19 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v19, a2);
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
