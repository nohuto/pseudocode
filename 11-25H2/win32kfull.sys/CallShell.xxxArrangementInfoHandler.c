/*
 * XREFs of ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

char __fastcall CallShell::xxxArrangementInfoHandler(__int64 a1, int a2, _QWORD *a3)
{
  struct tagTHREADINFO *v6; // rbx
  char v7; // si
  __int64 v8; // rdx
  char v9; // r8
  unsigned __int16 v10; // cx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  char v13; // bp
  int v14; // ebx
  int v15; // edi
  void *v16; // r9
  const char *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-40h]

  v6 = PtiCurrent();
  memset_0(a3, 0, 0x68uLL);
  v7 = 1;
  *a3 = **(_QWORD **)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 260);
  *((_DWORD *)a3 + 8) = 0;
  *((_DWORD *)a3 + 13) = 0;
  *((_DWORD *)a3 + 18) = 0;
  a3[10] = 0LL;
  a3[2] = v8;
  *((_DWORD *)a3 + 7) = *((_DWORD *)v6 + 348);
  v9 = *(_BYTE *)(*((_QWORD *)v6 + 59) + 348LL);
  v10 = 4 * (v9 & 1);
  v11 = v10;
  LOWORD(v11) = v10 | 1;
  if ( (v9 & 0x10) == 0 )
  {
    LOWORD(v11) = 4 * (v9 & 1);
  }
  v12 = v11 | 2;
  if ( (v9 & 4) == 0 )
  {
    v12 = v11;
  }
  *((_DWORD *)a3 + 6) = v12;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = *(_DWORD *)(a1 + 264);
    v15 = *(_DWORD *)(a1 + 260);
    v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 56744);
    v17 = "global";
    if ( a2 )
    {
      v17 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(WPP_GLOBAL_Control->Logger, v7, v13, v16, v19, v20, 0x1Au, v21, v15, v14, v17);
  }
  return anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)a3, a2);
}
