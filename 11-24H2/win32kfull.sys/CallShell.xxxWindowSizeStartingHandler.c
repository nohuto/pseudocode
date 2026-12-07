/*
 * XREFs of ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 */

void __fastcall CallShell::xxxWindowSizeStartingHandler(CallShell *this, struct tagWND *a2)
{
  int v2; // ebx
  __int64 v4; // rax
  char v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rbx
  int v11; // ecx
  char v12; // di
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // [rsp+20h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-88h] BYREF
  int v17; // [rsp+58h] [rbp-80h]
  _BYTE v18[16]; // [rsp+60h] [rbp-78h] BYREF
  int v19; // [rsp+70h] [rbp-68h]
  int v20; // [rsp+74h] [rbp-64h]
  int v21; // [rsp+78h] [rbp-60h]
  int v22; // [rsp+7Ch] [rbp-5Ch]

  v2 = (int)a2;
  memset_0(&v16, 0, 0x68uLL);
  v16 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 2);
  v17 = 2;
  v19 = v2;
  v5 = *(_BYTE *)(*(_QWORD *)(v4 + 472) + 348LL);
  v6 = v5 & 1;
  LOWORD(v6) = 4 * (v5 & 1);
  v7 = (unsigned __int16)v6;
  LOWORD(v7) = v6 | 1;
  if ( (v5 & 0x10) == 0 )
  {
    LOWORD(v7) = 4 * (v5 & 1);
  }
  v8 = v7 | 2;
  if ( (v5 & 4) == 0 )
  {
    v8 = v7;
  }
  v20 = v8;
  v9 = PtiCurrent(v6, v7);
  TransformRectBetweenCoordinateSpaces(
    (__int64)v18,
    *((_QWORD *)this + 5) + 88LL,
    *(_QWORD *)(*((_QWORD *)v9 + 62) + 5472LL),
    (__int64)this);
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v16, 0LL) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 720LL);
    if ( v10 )
    {
      v11 = v21;
      *(_DWORD *)(v10 + 380) = v22;
      *(_DWORD *)(v10 + 376) = v11;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_Dq(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 56744),
          v15,
          1u,
          0x1Bu,
          (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids);
      }
    }
  }
}
