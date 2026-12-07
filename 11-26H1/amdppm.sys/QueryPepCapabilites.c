/*
 * XREFs of QueryPepCapabilites
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyProcessorLpiStates
 *     PepNotifyQueryCapabilities
 *     PepQueryVetoList
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceQueryCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall QueryPepCapabilites(__int64 a1)
{
  __int64 v2; // rdx
  int VetoList; // r14d
  void (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  const signed __int64 *v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // r12
  _DWORD *v8; // rdi
  int v9; // ecx
  int v11; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-Ch] BYREF
  char v13; // [rsp+80h] [rbp+40h] BYREF
  char v14; // [rsp+88h] [rbp+48h] BYREF
  char v15; // [rsp+90h] [rbp+50h] BYREF
  int v16; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  VetoList = 0;
  v11 = 0;
  v4 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v13 = 0;
  v14 = 0;
  v12[0] = 0;
  v15 = 0;
  v4(WdfDriverGlobals, v2, 0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400165E8,
    0LL);
  v5 = (const signed __int64 *)(a1 + 280);
  if ( !PepPlatformStatesQueried )
  {
    if ( (*v5 & 0x200000200LL) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 1120);
      v16 = 0;
      if ( (int)PoFxProcessorNotification(v6, 16LL, (__int64)&v16) >= 0 )
      {
        dword_140016C94 = v16;
      }
      ProcLibTraceGetPlatformIdleStates(0);
    }
    PepPlatformStatesQueried = 1;
    VetoList = PepQueryVetoList(a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  if ( VetoList >= 0 )
  {
    v7 = (_QWORD *)(a1 + 280);
    if ( _bittest64(v5, 0x2Cu) )
    {
      PepNotifyProcessorLpiStates(a1);
      v7 = (_QWORD *)(a1 + 280);
    }
    VetoList = PepNotifyQueryCapabilities(a1, v12, &v15, &v11, &v14, &v13);
    if ( VetoList >= 0 )
    {
      v8 = (_DWORD *)(a1 + 1128);
      *(_BYTE *)(a1 + 1138) = v13;
      *(_BYTE *)(a1 + 1137) = v14;
      *(_DWORD *)(a1 + 1128) = v11;
      *(_DWORD *)(a1 + 1132) = v12[0];
      *(_BYTE *)(a1 + 1136) = v15;
      ProcLibTraceQueryCapabilities(a1, 0);
      v9 = *(_DWORD *)(a1 + 1132);
      if ( (*v5 & 0x100000000000LL) != 0 )
      {
        if ( v9 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x10u,
              (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
            v8 = (_DWORD *)(a1 + 1128);
          }
          *(_DWORD *)(a1 + 1132) = 0;
        }
      }
      else if ( !v9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x11u,
            (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
        }
        *v7 &= 0xFFFFFFFDFFFFFDFFuLL;
      }
      if ( !*(_BYTE *)(a1 + 1137) && !*v8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0x12u,
            (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids);
        }
        *(_QWORD *)(a1 + 280) &= ~0x1000000000uLL;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xFu,
      (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
      VetoList);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)VetoList;
}
