/*
 * XREFs of xxxDCETrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     DwmSyncHitTestQuery
 *     SetOrClrWF
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxTrackCaptionButton
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDCETrackCaptionButton(struct tagWND *a1, int a2)
{
  unsigned __int16 v2; // si
  int v5; // r15d
  unsigned __int16 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // r12
  __int16 v14; // bx
  int v15; // edi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  void *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // ax
  int v24; // ecx
  struct tagTHREADINFO *v25; // rdi
  __int16 v26; // [rsp+50h] [rbp-29h]
  int v27; // [rsp+54h] [rbp-25h] BYREF
  int v28; // [rsp+58h] [rbp-21h] BYREF
  struct tagTHREADINFO *v29; // [rsp+60h] [rbp-19h]
  struct tagMSG v30; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 v32; // [rsp+F0h] [rbp+77h] BYREF
  int v33; // [rsp+F8h] [rbp+7Fh]

  v2 = 0;
  v27 = a2;
  v32 = 0;
  v26 = 0;
  v33 = 0;
  v5 = 0;
  v28 = 1;
  v6 = 0;
  memset(&v30, 0, sizeof(v30));
  v29 = PtiCurrent();
  v7 = *((_QWORD *)PtiCurrent() + 102);
  v10 = (void *)ReferenceDwmApiPort(v9, v8);
  UserSessionSwitchLeaveCrit(v12, v11);
  DwmSyncHitTestQuery(v10, *(_QWORD *)a1, 512, v7, 1LL, 0LL, a2, &v27, &v28);
  EnterCrit(1LL, 0LL);
  if ( !v28 )
  {
    return xxxTrackCaptionButton((HWND)a1, a2);
  }
  switch ( a2 )
  {
    case 8:
      v5 = 2;
      v6 = 1344;
      break;
    case 9:
      v5 = 3;
      v6 = 1312;
      break;
    case 20:
      v5 = 5;
      v6 = 1296;
      break;
    case 21:
      v5 = 4;
      v6 = 1408;
      break;
  }
  xxxDCECalcCaptionButton(a1, v5, &v32);
  v13 = v32;
  if ( v32 )
  {
    v14 = 1;
    v26 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, a1, -2, v5, 0);
  }
  else
  {
    v14 = 0;
    v5 = 0;
  }
  xxxSetCapture((__int64)a1);
  v15 = 0;
  while ( !v15 )
  {
    if ( (unsigned int)xxxInternalGetMessage(&v30, 0LL, 0x200u, 0x20Eu, 1, 0) )
    {
      if ( v30.message == 514 )
      {
        xxxReleaseCapture();
        v15 = 1;
        v33 = 1;
        goto LABEL_14;
      }
      if ( v30.message != 512 || !v13 )
      {
        goto LABEL_14;
      }
      v17 = *((_QWORD *)PtiCurrent() + 102);
      v20 = (void *)ReferenceDwmApiPort(v19, v18);
      UserSessionSwitchLeaveCrit(v22, v21);
      DwmSyncHitTestQuery(v20, *(_QWORD *)a1, 512, v17, v30.wParam, v30.lParam, a2, &v27, &v28);
      EnterCrit(1LL, 0LL);
      if ( v27 == a2 )
      {
        v23 = 1;
        v24 = 1;
      }
      else
      {
        v23 = 0;
        v24 = 0;
      }
      v14 = v26;
      if ( v26 != v23 )
      {
        v14 = v23;
        v26 = v23;
        SetOrClrWF(v24, a1, v6, 1);
        xxxWindowEvent(0x800Au, a1, -2, v5, 0);
      }
      goto LABEL_29;
    }
    if ( (unsigned int)xxxInternalGetMessage(&v30, 0LL, 0x241u, 0x257u, 1, 0) )
    {
      v25 = v29;
      _InterlockedOr((volatile signed __int32 *)v29 + 134, 0x8000u);
      xxxDispatchMessage(&v30);
      _InterlockedAnd((volatile signed __int32 *)v25 + 134, 0xFFFF7FFF);
      v13 = v32;
LABEL_29:
      v15 = v33;
      goto LABEL_14;
    }
    if ( !(unsigned int)xxxSleepThread(0x1006u, 0, 1, 0) )
    {
      break;
    }
LABEL_14:
    if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 59) + 128LL) )
    {
      break;
    }
  }
  if ( v13 )
  {
    if ( v14 && v13 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, a1, -2, v5, 0);
    }
    if ( v15 )
    {
      if ( v27 == a2 )
      {
        return v13;
      }
    }
  }
  return v2;
}
