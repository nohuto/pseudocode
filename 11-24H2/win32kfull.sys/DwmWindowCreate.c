/*
 * XREFs of ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     __security_check_cookie
 *     DwmAsyncChildCreate
 */

void __fastcall DwmWindowCreate(struct tagWND *a1, const struct tagWND *a2, const struct tagRECT *a3)
{
  _KPROCESS *v6; // rbx
  __int64 ProcessSequenceNumber; // r15
  __int64 v8; // rdi
  int ProcessId; // r12d
  __int64 **v10; // rdx
  __int64 v11; // r13
  _DWORD *v12; // rcx
  __int64 v13; // rbx
  void *v14; // rax
  int v15; // [rsp+60h] [rbp-88h]
  int v16; // [rsp+64h] [rbp-84h]
  int v17; // [rsp+68h] [rbp-80h]
  __int64 v18[2]; // [rsp+70h] [rbp-78h] BYREF
  __int128 v19; // [rsp+80h] [rbp-68h]
  __int128 v20; // [rsp+90h] [rbp-58h]
  __int64 v21; // [rsp+A0h] [rbp-48h]

  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v18);
  DwmUpdateCloseButton(a1, 0);
  v6 = *(_KPROCESS **)(**((_QWORD **)a1 + 2) + 544LL);
  ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)v6);
  v8 = 0LL;
  ProcessId = (unsigned int)PsGetProcessId(v6);
  v10 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
  v11 = **v10;
  v12 = (_DWORD *)*((_QWORD *)a1 + 5);
  v15 = v12[58];
  v16 = v12[6];
  v17 = v12[7];
  if ( a2 )
  {
    v8 = *(_QWORD *)a2;
  }
  v13 = *(_QWORD *)a1;
  v14 = (void *)ReferenceDwmApiPort(v12, v10);
  DwmAsyncChildCreate(
    v14,
    v13,
    v8,
    v17,
    v16,
    v15,
    (__int128 *)v18,
    v11,
    (__int128 *)&a3->left,
    ProcessId,
    ProcessSequenceNumber);
}
