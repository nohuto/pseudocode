/*
 * XREFs of PpmCheckInitProcessors
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 *     PpmReapplyPerfPolicy
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeQueryActiveProcessorAffinity2
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmAcquireLock
 *     PpmAllocatePerfCheck
 *     PpmCheckApplyParkConstraints
 *     PpmCheckReInit
 *     PpmHvEnableQosEnlightenment
 *     PpmParkRegisterParking
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

char __fastcall PpmCheckInitProcessors(int a1, int a2)
{
  __int64 v4; // rdx
  int v5; // r8d
  unsigned __int16 Count; // dx
  unsigned __int16 i; // cx
  __int64 Prcb; // rax
  unsigned __int16 j; // cx
  unsigned __int16 k; // cx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  struct _KAFFINITY_EX v15; // [rsp+48h] [rbp-C0h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  memset_0(&v15.8, 0, sizeof(v15.8));
  *(_QWORD *)&v15.Count = 2097153LL;
  memset_0(&v15.8, 0, sizeof(v15.8));
  if ( a1
    || (PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v4, v5),
        KeQueryActiveProcessorAffinity2((__int64)&v15),
        (unsigned __int8)KiSubtractAffinityEx(&v15, &PpmCheckRegistered, &v15, v15.Size)) )
  {
    KiOrAffinityEx(&PpmCheckRegistered, &v15, &PpmCheckRegistered, PpmCheckRegistered.Size);
    Count = v15.Count;
    for ( i = 0; i < v15.Count; ++i )
    {
      if ( v15.Bitmap[i] )
      {
        *((_QWORD *)&v13 + 1) = v15.Bitmap[0];
        *(_QWORD *)&v13 = &v15;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v12, (unsigned __int16 **)&v13) )
        {
          Prcb = KeGetPrcb(v12);
          PpmAllocatePerfCheck(Prcb + 35248);
        }
        PopExecuteOnTargetProcessors((__int64)&v15, (__int64)PpmCheckProcessorInit, 0LL, 0LL);
        Count = v15.Count;
        break;
      }
    }
    for ( j = 0; j < Count; ++j )
    {
      if ( v15.Bitmap[j] )
      {
        goto LABEL_16;
      }
    }
    if ( !a2 )
    {
      goto LABEL_17;
    }
LABEL_16:
    PpmParkRegisterParking();
LABEL_17:
    if ( _bittest64((const signed __int64 *)&KeGetCurrentPrcb()->FeatureBits, 0x27u) )
    {
      PpmAllowedActions |= 0x400u;
      HIDWORD(v12) |= 0x400u;
      PpmUpdateProcessorPolicy((_WORD *)&v12 + 2, 0LL);
    }
    for ( k = 0; k < v15.Count; ++k )
    {
      if ( v15.Bitmap[k] )
      {
        goto LABEL_24;
      }
    }
    if ( a2 )
    {
LABEL_24:
      PpmCheckReInit();
      PpmCheckApplyParkConstraints();
      return PpmHvEnableQosEnlightenment();
    }
    PpmHvEnableQosEnlightenment();
  }
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
