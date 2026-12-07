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
  int IsSecureFlushRequired; // eax
  int v5; // r15d
  char v6; // bl
  int v7; // r8d
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[272]; // [rsp+70h] [rbp-90h] BYREF

  IsSecureFlushRequired = KiIsSecureFlushRequired(a1, a2, 0);
  v5 = IsSecureFlushRequired;
  v6 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( !IsSecureFlushRequired && !v6 )
  {
    goto LABEL_24;
  }
  v14 = 0LL;
  memset_0(v17, 0, 0x108uLL);
  v12[0] = 0;
  KiPrepareFlushParameters(a2, &v14, v12);
  KiPrepareFlushCurrentAffinity((__int64)v17);
  LOBYTE(v7) = v12[0];
  v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v15 = a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned __int8)HvlFlushRangeListTb(v14, (unsigned int)v17, v7, v5, v6, 1, (__int64)&v15) )
  {
LABEL_24:
    if ( (unsigned int)(a2 - 1) <= 1 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v16 = 1LL;
        *((_QWORD *)&v16 + 1) = a1;
        _EAX = 0;
        __asm { invpcid eax, [rsp+1B0h+var_150] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)a1);
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( VmTbFlushEnabled )
  {
    v13 = v8;
    VmFlushTb(1u, &v13, a2);
  }
  if ( ExTbFlushActive )
  {
    v13 = v8;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v13, a2);
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(CurrentIrql);
  }
}
