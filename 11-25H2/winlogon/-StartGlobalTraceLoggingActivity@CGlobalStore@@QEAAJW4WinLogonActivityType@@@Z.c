/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140015A00
 * Callers:
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015740 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1400150E0 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgProvi.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1400429D0 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 *     ??2@YAPEAX_K@Z @ 0x140065B94 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

__int64 __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *a1, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  _BYTE *v5; // rax
  _BYTE *v6; // rsi
  _DWORD *Ptr; // rax
  int v9; // ecx
  const GUID *v10; // rax
  ULONGLONG v11; // rdx
  char v12; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-45h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v17; // [rsp+68h] [rbp-11h]
  int v18; // [rsp+6Ch] [rbp-Dh]
  void *v19; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h]
  int v21; // [rsp+7Ch] [rbp+3h]
  __int64 *v22; // [rsp+80h] [rbp+7h]
  __int64 v23; // [rsp+88h] [rbp+Fh]
  _DWORD *v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]
  char *v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  if ( a1[41].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67E,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return 2147549183LL;
  }
  else
  {
    v5 = operator new(0x28uLL);
    v6 = v5;
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      v5[4] = 0;
      a1[41].Ptr = v5;
      _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)v5);
      if ( (unsigned int)dword_1400E0778 > 5
        && (qword_1400E0788 & 0x400000000000LL) != 0
        && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
      {
        Ptr = a1[40].Ptr;
        v12 = a2;
        if ( Ptr )
          v9 = Ptr[22];
        else
          v9 = -1;
        v13[0] = v9;
        v14 = 0x1000000LL;
        v10 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v6);
        EventDescriptor.Keyword = v11;
        v27 = 1LL;
        v26 = &v12;
        v25 = 4LL;
        v24 = v13;
        v23 = 8LL;
        v22 = &v14;
        *(_DWORD *)&EventDescriptor.Level = 261;
        UserData = off_1400E0780;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v17 = *(unsigned __int16 *)off_1400E0780;
        v19 = &unk_1400CB4B2;
        v18 = 2;
        v20 = 74;
        v21 = 1;
        v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          &EventDescriptor,
          (LPCGUID)(v6 + 8),
          v10,
          5u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return 0LL;
    }
    else
    {
      a1[41].Ptr = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x680,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8007000ELL);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return 2147942414LL;
    }
  }
}
