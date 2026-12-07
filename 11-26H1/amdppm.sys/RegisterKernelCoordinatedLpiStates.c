/*
 * XREFs of RegisterKernelCoordinatedLpiStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiGetCoordinatedLpiStates
 *     LpiTranslateCoordinatedIdleStates
 *     PepNotifyCoordinatedLpiStates
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterKernelCoordinatedLpiStates(__int64 a1)
{
  int CoordinatedLpiStates; // ebx
  USHORT v3; // r9
  _DWORD *v4; // rsi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // rbp
  char v9[4]; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  CoordinatedLpiStates = AcpiGetCoordinatedLpiStates(a1, &qword_140016CC8);
  if ( CoordinatedLpiStates >= 0 )
  {
    v4 = (_DWORD *)qword_140016CC8;
    if ( !*(_DWORD *)qword_140016CC8 )
    {
      return 0;
    }
    CoordinatedLpiStates = LpiTranslateCoordinatedIdleStates(a1, (_DWORD *)qword_140016CC8, &v10, (PVOID *)&v11, &v12);
    if ( CoordinatedLpiStates < 0 )
    {
      return (unsigned int)CoordinatedLpiStates;
    }
    v5 = v10;
    *(_QWORD *)(v10 + 32) = PepQueryPlatformStateResidency;
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
    {
      *(_QWORD *)(v5 + 16) = PepNotifyLpiPreExecute;
      v6 = PepNotifyLpiComplete;
    }
    else
    {
      v6 = AcpiCStateIdleComplete;
    }
    v7 = v11;
    *(_QWORD *)(v5 + 24) = v6;
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
    {
      PepNotifyCoordinatedLpiStates(a1, v4, (unsigned int *)v5, v7);
    }
    qword_140016CC0 = v12;
    qword_140016CB0 = v5;
    qword_140016CB8 = v7;
    byte_140016C98 = 1;
    CoordinatedLpiStates = ((__int64 (__fastcall *)(__int64))qword_140016938)(v5);
    if ( CoordinatedLpiStates >= 0 )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)CoordinatedLpiStates;
    }
    v3 = 22;
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 21;
LABEL_4:
    *(_DWORD *)v9 = CoordinatedLpiStates;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v3,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      *(_DWORD *)v9);
  }
  return (unsigned int)CoordinatedLpiStates;
}
