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

char __fastcall CallShell::xxxArrangementInfoHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r15d
  struct tagTHREADINFO *v6; // rbx
  char v7; // si
  __int64 v8; // rdx
  char v9; // r8
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // ax
  char v12; // bp
  int v13; // ebx
  int v14; // edi
  void *v15; // r9
  const char *v16; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v4 = a2;
  v6 = PtiCurrent(a1, a2);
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
  v10 = (4 * (v9 & 1)) | 1;
  if ( (v9 & 0x10) == 0 )
  {
    v10 = 4 * (v9 & 1);
  }
  v11 = v10 | 2;
  if ( (v9 & 4) == 0 )
  {
    v11 = v10;
  }
  *((_DWORD *)a3 + 6) = v11;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *(_DWORD *)(a1 + 264);
    v14 = *(_DWORD *)(a1 + 260);
    v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v16 = "global";
    if ( v4 )
    {
      v16 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(WPP_GLOBAL_Control->Logger, v7, v12, v15, v18, v19, 0x1Au, v20, v14, v13, v16);
  }
  return anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)a3, v4);
}
