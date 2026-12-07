/*
 * XREFs of ?PolicyChanged@QualityOfService@@YAXXZ
 * Callers:
 *     ?ClearPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 *     ?SetPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 *     _tlgKeywordOn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

void __fastcall QualityOfService::PolicyChanged(QualityOfService *this, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // di
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  _QWORD **v9; // r14
  _QWORD *i; // rsi
  _QWORD *v11; // rbx
  int PsProcessWindowState; // r12d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  char v16; // bp
  char v17; // r15
  int v18; // ebx
  __int64 v19; // rax
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h] BYREF
  int v25; // [rsp+58h] [rbp-30h]
  int v26; // [rsp+5Ch] [rbp-2Ch]
  char v27; // [rsp+90h] [rbp+8h] BYREF
  int v28; // [rsp+98h] [rbp+10h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0x12u,
      (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v8;
  }
  v9 = (_QWORD **)(*(_QWORD *)(*(_QWORD *)(CurrentProcessWin32Process + 1208) + 42504LL) + 24LL);
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 144;
    if ( (int)tagPROCESSINFO::GetPsProcessWindowState((__int64)(i - 144), 1) > 1 )
    {
      PsProcessWindowState = tagPROCESSINFO::GetPsProcessWindowState((__int64)(i - 144), 0);
      if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x200000000004LL) )
      {
        v15 = *((unsigned int *)v11 + 14);
        v27 = PsProcessWindowState;
        v28 = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v15,
          byte_1402845E6,
          v13,
          v14,
          (__int64)&v28,
          (__int64)&v27);
      }
      v24 = *v11;
      v25 = PsProcessWindowState;
      v26 = 0;
      PsSetProcessesWindowState(1LL, (__int64)&v24);
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = *((_DWORD *)v11 + 14);
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        LODWORD(v23) = PsProcessWindowState;
        LODWORD(v22) = v18;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v19 + 56728),
          4u,
          0xEu,
          0x13u,
          (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids,
          v22,
          v23);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v3 = 0;
  }
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v20,
      *(void **)(v21 + 56728),
      4u,
      0xEu,
      0x14u,
      (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids);
  }
}
