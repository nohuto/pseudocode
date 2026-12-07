/*
 * XREFs of ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 * Callers:
 *     PostDeviceNotification
 * Callees:
 *     ?GetInputDelegate@@YAPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     CalcWakeMask
 *     PostInputMessage
 */

__int64 __fastcall PostHidNotification(
        struct tagPROCESS_HID_REQUEST *a1,
        struct DEVICEINFO *a2,
        __int64 a3,
        __int64 a4)
{
  struct tagWND *v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  int v9; // r15d
  struct tagQ *v10; // r14
  int v11; // eax
  struct tagTHREADINFO *InputDelegate; // rax
  __int64 v13; // r11
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rax
  __int64 result; // rax

  v4 = (struct tagWND *)*((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)a1 + 5) & 4) == 0 )
  {
    return 1LL;
  }
  v7 = *((_QWORD *)v4 + 5);
  if ( *(char *)(v7 + 20) < 0 || *(char *)(v7 + 19) < 0 )
  {
    return 1LL;
  }
  v8 = *((_QWORD *)v4 + 2);
  v9 = 0;
  v10 = *(struct tagQ **)(v8 + 472);
  v11 = CalcWakeMask(0xFEu, 0xFEu, 0);
  InputDelegate = GetInputDelegate(v4, v11);
  v14 = InputDelegate;
  if ( InputDelegate )
  {
    vAdjustDelegatePriority(InputDelegate);
    v9 = 1;
    v10 = (struct tagQ *)*((_QWORD *)v14 + 59);
    v8 = (__int64)v14;
    v13 = (*((_QWORD *)v14 + 172) >> 37) & 1LL;
  }
  v15 = a2 ? *(_QWORD *)a2 : 0LL;
  result = PostInputMessage(v10, v4, 0xFEu, a4, v15, 0, 0LL, 0LL, 0, 0LL, 0LL, 0LL, v9, v13, v8, -1LL);
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
