/*
 * XREFs of KeFlushSingleCurrentTb
 * Callers:
 *     MiDbgReleaseAddress
 *     MiDbgTranslatePhysicalAddress
 *     MiDbgUnTranslatePhysicalAddress
 *     MiDbgWriteCheck
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiIsSecureFlushRequired
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushCurrentAffinity
 *     KiPrepareFlushParameters
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     memset_0
 *     VmFlushTb
 */

void __fastcall KeFlushSingleCurrentTb(unsigned __int64 a1, int a2)
{
  unsigned int IsSecureFlushRequired; // eax
  unsigned int v5; // r15d
  unsigned __int8 v6; // bl
  unsigned __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // bl
  char v10[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h]
  _KAFFINITY_EX v15; // [rsp+70h] [rbp-90h] BYREF

  IsSecureFlushRequired = KiIsSecureFlushRequired(a1, a2, 0);
  v5 = IsSecureFlushRequired;
  v6 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( !IsSecureFlushRequired && !v6
    || (v12 = 0LL,
        memset_0(&v15, 0, sizeof(v15)),
        v10[0] = 0,
        KiPrepareFlushParameters(a2, (unsigned __int64 *)&v12, v10),
        KiPrepareFlushCurrentAffinity((__int64)&v15),
        v7 = a1 & 0xFFFFFFFFFFFFF000uLL,
        v13 = a1 & 0xFFFFFFFFFFFFF000uLL,
        !(unsigned __int8)HvlFlushRangeListTb(v12, &v15, v10[0], v5, v6, 1u, (__int64 *)&v13)) )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v14 = 1LL;
        *((_QWORD *)&v14 + 1) = a1;
        _EAX = 0;
        __asm { invpcid eax, [rsp+1B0h+var_150] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)a1);
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( VmTbFlushEnabled )
  {
    v11 = v7;
    VmFlushTb(1u, &v11, a2);
  }
  if ( ExTbFlushActive )
  {
    v11 = v7;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1LL, (__int64)&v11, a2);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
