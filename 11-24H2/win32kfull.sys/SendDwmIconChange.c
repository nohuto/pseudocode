/*
 * XREFs of SendDwmIconChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     xxxRecreateSmallIcons
 *     xxxSetLayeredWindow
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     _HasCaptionIcon
 *     DwmAsyncIconChange
 */

__int64 __fastcall SendDwmIconChange(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  char *v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rbx
  void *v11; // rax

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v3, v2);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v7 = 0LL;
  if ( (unsigned int)HasCaptionIcon((__int64)a1)
    && (v8 = (char *)a1 + 40, v6 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v6 + 30) & 8) != 0) )
  {
    if ( GetWindowSmIcon(a1) )
    {
      v7 = *(_QWORD *)GetWindowSmIcon(a1);
    }
  }
  else
  {
    v8 = (char *)a1 + 40;
  }
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 272LL);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v10 = *(_QWORD *)a1;
  v11 = (void *)ReferenceDwmApiPort(v6, v5);
  return DwmAsyncIconChange(v11, v10, v7, v9);
}
