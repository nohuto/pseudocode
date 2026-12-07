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

__int64 __fastcall KeFlushSingleTb(__int64 a1, unsigned int a2, int a3)
{
  char v4; // si
  __int64 v7; // rdx
  __int64 result; // rax
  volatile _KAFFINITY_EX *v10; // rax
  unsigned int v11; // r10d
  unsigned __int8 v12; // r9
  unsigned __int8 CurrentIrql; // bl
  __int64 v14; // rdx
  char v15; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 v16[7]; // [rsp+41h] [rbp-3Fh] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  __int128 v20; // [rsp+60h] [rbp-20h]

  v15 = 0;
  v16[0] = 0;
  v4 = 0;
  if ( KiPreprocessFlushTb(0, a2, a3, &v15, v16) )
  {
    if ( a2 - 1 <= 1 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v20 = 1LL;
        *((_QWORD *)&v20 + 1) = a1;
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
      LOBYTE(v7) = v16[0];
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v16[0]);
    v4 = 1;
  }
  result = KiIsSecureFlushRequired(a1, a2, 0);
  if ( (_DWORD)result || v15 )
  {
    v19 = 0LL;
    v15 = 0;
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v19, &v15);
    v17 = a1;
    v10 = KiFlushAffinity(a3);
    v17 &= 0xFFFFFFFFFFFFF000uLL;
    result = HvlFlushRangeListTb(v19, (__int64)v10, v15, v11, v12, 1u, &v17);
    v4 |= result;
  }
  if ( !v4 )
  {
    result = KxFlushSingleTb(a1, a2, a3);
  }
  if ( VmTbFlushEnabled )
  {
    v18 = a1 & 0xFFFFFFFFFFFFF000uLL;
    result = (__int64)VmFlushTb(1u, &v18, a2);
  }
  if ( ExTbFlushActive )
  {
    v18 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1LL, (__int64)&v18, a2);
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
