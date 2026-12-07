/*
 * XREFs of NtUserSBGetParms
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     _SBGetParms
 *     GetScrollbarTypeString
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall NtUserSBGetParms(__int64 a1, unsigned int a2, __int128 *a3, ULONG64 a4)
{
  char v6; // di
  ULONG64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // r10
  int v10; // ebx
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *ScrollbarTypeString; // rax
  void *v16; // r9
  _BYTE *v17; // rdx
  __int128 v21; // [rsp+88h] [rbp-70h] BYREF
  __int64 v22[4]; // [rsp+98h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-30h]
  unsigned int v25; // [rsp+D0h] [rbp-28h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v22, 1LL);
  v9 = ValidateHwnd(a1);
  v10 = 0;
  if ( v9 )
  {
    if ( a2 == 2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        ScrollbarTypeString = GetScrollbarTypeString(2, v13, v14, *(_QWORD *)(UserSessionState + 56744));
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v6,
          v11,
          v16,
          2u,
          9u,
          0x1Au,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          ScrollbarTypeString);
      }
    }
    else
    {
      v17 = (_BYTE *)a4;
      if ( a4 >= MmUserProbeAddress )
      {
        v17 = (_BYTE *)MmUserProbeAddress;
      }
      *v17 = *v17;
      v17[27] = v17[27];
      v23 = *(_OWORD *)a4;
      v24 = *(_QWORD *)(a4 + 16);
      v25 = *(_DWORD *)(a4 + 24);
      v21 = 0LL;
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v21 = *a3;
      v23 = *(_OWORD *)a4;
      v24 = *(_QWORD *)(a4 + 16);
      v25 = *(_DWORD *)(a4 + 24);
      v10 = SBGetParms(v9, a2, &v21, &v23);
      v7 = a4;
      *(_OWORD *)a4 = v23;
      *(_QWORD *)(a4 + 16) = v24;
      v8 = (WPP_TRACE_CONTROL_BLOCK *)v25;
      *(_DWORD *)(a4 + 24) = v25;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}
