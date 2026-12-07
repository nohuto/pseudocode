/*
 * XREFs of SendDwmIconChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     xxxRecreateSmallIcons
 *     xxxSetLayeredWindow
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     _HasCaptionIcon
 *     DwmAsyncIconChange
 */

__int64 __fastcall SendDwmIconChange(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v11 = 0LL;
  v10[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  if ( !(unsigned int)HasCaptionIcon((__int64)a1)
    || (v4 = (char *)a1 + 40, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) == 0) )
  {
    v4 = (char *)a1 + 40;
LABEL_3:
    v5 = 0LL;
    goto LABEL_4;
  }
  if ( !GetWindowSmIcon(a1) )
  {
    goto LABEL_3;
  }
  v5 = *(_QWORD *)GetWindowSmIcon(a1);
LABEL_4:
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 272LL);
  if ( v10[0] )
  {
    --*(_DWORD *)(v11 + 28);
  }
  v7 = *(_QWORD *)a1;
  v8 = (void *)ReferenceDwmApiPort(v3, v2);
  return DwmAsyncIconChange(v8, v7, v5, v6);
}
