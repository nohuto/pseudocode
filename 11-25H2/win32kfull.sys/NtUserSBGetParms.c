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
  const char *ScrollbarTypeString; // rax
  void *v13; // r9
  _BYTE *v14; // rdx
  __int128 v18; // [rsp+88h] [rbp-70h] BYREF
  __int64 v19[4]; // [rsp+98h] [rbp-60h] BYREF
  __int128 v20; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-30h]
  unsigned int v22; // [rsp+D0h] [rbp-28h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v19, 1LL);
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
        W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        ScrollbarTypeString = GetScrollbarTypeString(2);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v6,
          v11,
          v13,
          2u,
          9u,
          0x1Au,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          ScrollbarTypeString);
      }
    }
    else
    {
      v14 = (_BYTE *)a4;
      if ( a4 >= MmUserProbeAddress )
      {
        v14 = (_BYTE *)MmUserProbeAddress;
      }
      *v14 = *v14;
      v14[27] = v14[27];
      v20 = *(_OWORD *)a4;
      v21 = *(_QWORD *)(a4 + 16);
      v22 = *(_DWORD *)(a4 + 24);
      v18 = 0LL;
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = *a3;
      v20 = *(_OWORD *)a4;
      v21 = *(_QWORD *)(a4 + 16);
      v22 = *(_DWORD *)(a4 + 24);
      v10 = SBGetParms(v9, a2, &v18, &v20);
      v7 = a4;
      *(_OWORD *)a4 = v20;
      *(_QWORD *)(a4 + 16) = v21;
      v8 = (WPP_TRACE_CONTROL_BLOCK *)v22;
      *(_DWORD *)(a4 + 24) = v22;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}
