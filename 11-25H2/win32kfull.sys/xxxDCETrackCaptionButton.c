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
  unsigned __int16 v11; // r12
  __int16 v12; // bx
  int v13; // edi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rdi
  __int16 v19; // ax
  int v20; // ecx
  struct tagTHREADINFO *v21; // rdi
  __int16 v22; // [rsp+50h] [rbp-29h]
  int v23; // [rsp+54h] [rbp-25h] BYREF
  int v24; // [rsp+58h] [rbp-21h] BYREF
  struct tagTHREADINFO *v25; // [rsp+60h] [rbp-19h]
  struct tagMSG v26; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 v28; // [rsp+F0h] [rbp+77h] BYREF
  int v29; // [rsp+F8h] [rbp+7Fh]

  v2 = 0;
  v23 = a2;
  v28 = 0;
  v22 = 0;
  v29 = 0;
  v5 = 0;
  v24 = 1;
  v6 = 0;
  memset(&v26, 0, sizeof(v26));
  v25 = PtiCurrent();
  v7 = *((_QWORD *)PtiCurrent() + 102);
  v10 = (void *)ReferenceDwmApiPort(v9, v8);
  UserSessionSwitchLeaveCrit();
  DwmSyncHitTestQuery(v10, *(_QWORD *)a1, 512, v7, 1LL, 0LL, a2, &v23, &v24);
  EnterCrit(1LL, 0LL);
  if ( !v24 )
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
  xxxDCECalcCaptionButton(a1, v5, &v28);
  v11 = v28;
  if ( v28 )
  {
    v12 = 1;
    v22 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, a1, -2, v5, 0);
  }
  else
  {
    v12 = 0;
    v5 = 0;
  }
  xxxSetCapture((__int64)a1);
  v13 = 0;
  while ( !v13 )
  {
    if ( (unsigned int)xxxInternalGetMessage(&v26, 0LL, 0x200u, 0x20Eu, 1, 0) )
    {
      if ( v26.message == 514 )
      {
        xxxReleaseCapture();
        v13 = 1;
        v29 = 1;
        goto LABEL_14;
      }
      if ( v26.message != 512 || !v11 )
      {
        goto LABEL_14;
      }
      v15 = *((_QWORD *)PtiCurrent() + 102);
      v18 = (void *)ReferenceDwmApiPort(v17, v16);
      UserSessionSwitchLeaveCrit();
      DwmSyncHitTestQuery(v18, *(_QWORD *)a1, 512, v15, v26.wParam, v26.lParam, a2, &v23, &v24);
      EnterCrit(1LL, 0LL);
      if ( v23 == a2 )
      {
        v19 = 1;
        v20 = 1;
      }
      else
      {
        v19 = 0;
        v20 = 0;
      }
      v12 = v22;
      if ( v22 != v19 )
      {
        v12 = v19;
        v22 = v19;
        SetOrClrWF(v20, a1, v6, 1);
        xxxWindowEvent(0x800Au, a1, -2, v5, 0);
      }
      goto LABEL_29;
    }
    if ( (unsigned int)xxxInternalGetMessage(&v26, 0LL, 0x241u, 0x257u, 1, 0) )
    {
      v21 = v25;
      _InterlockedOr((volatile signed __int32 *)v25 + 134, 0x8000u);
      xxxDispatchMessage(&v26);
      _InterlockedAnd((volatile signed __int32 *)v21 + 134, 0xFFFF7FFF);
      v11 = v28;
LABEL_29:
      v13 = v29;
      goto LABEL_14;
    }
    if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
    {
      break;
    }
LABEL_14:
    if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 59) + 128LL) )
    {
      break;
    }
  }
  if ( v11 )
  {
    if ( v12 && v11 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, a1, -2, v5, 0);
    }
    if ( v13 )
    {
      if ( v23 == a2 )
      {
        return v11;
      }
    }
  }
  return v2;
}
