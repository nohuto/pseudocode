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

__int64 __fastcall xxxDCETrackCaptionButton(struct tagWND *a1, __int64 a2)
{
  unsigned __int16 v2; // si
  unsigned int v3; // r12d
  int v5; // r15d
  unsigned __int16 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rdi
  __int64 v13; // rdx
  unsigned __int16 v14; // r12
  __int16 v15; // bx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rdi
  __int16 v25; // ax
  struct tagTHREADINFO *v26; // rdi
  __int16 v27; // [rsp+50h] [rbp-29h]
  int v28; // [rsp+54h] [rbp-25h] BYREF
  int v29; // [rsp+58h] [rbp-21h] BYREF
  struct tagTHREADINFO *v30; // [rsp+60h] [rbp-19h]
  struct tagMSG v31; // [rsp+68h] [rbp-11h] BYREF
  int v32; // [rsp+E8h] [rbp+6Fh]
  unsigned __int16 v33; // [rsp+F0h] [rbp+77h] BYREF
  int v34; // [rsp+F8h] [rbp+7Fh]

  v32 = a2;
  v2 = 0;
  v28 = a2;
  v33 = 0;
  v3 = a2;
  v27 = 0;
  v34 = 0;
  v5 = 0;
  v29 = 1;
  v6 = 0;
  memset(&v31, 0, sizeof(v31));
  v30 = PtiCurrent((__int64)a1, a2);
  v9 = *((_QWORD *)PtiCurrent(v8, v7) + 102);
  v12 = (void *)ReferenceDwmApiPort(v11, v10);
  UserSessionSwitchLeaveCrit();
  DwmSyncHitTestQuery(v12, *(_QWORD *)a1, 512, v9, 1LL, 0LL, v3, &v28, &v29);
  EnterCrit(1LL, 0LL);
  if ( !v29 )
  {
    return xxxTrackCaptionButton((HWND)a1, v3);
  }
  switch ( v3 )
  {
    case 8u:
      v5 = 2;
      v6 = 1344;
      break;
    case 9u:
      v5 = 3;
      v6 = 1312;
      break;
    case 0x14u:
      v5 = 5;
      v6 = 1296;
      break;
    case 0x15u:
      v5 = 4;
      v6 = 1408;
      break;
  }
  xxxDCECalcCaptionButton(a1, v5, &v33);
  v14 = v33;
  if ( v33 )
  {
    v15 = 1;
    v27 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, a1, -2, v5, 0);
  }
  else
  {
    v15 = 0;
    v5 = 0;
  }
  xxxSetCapture(a1, v13);
  v16 = 0;
  while ( !v16 )
  {
    if ( (unsigned int)xxxInternalGetMessage(&v31, 0LL, 0x200u, 0x20Eu, 1, 0) )
    {
      if ( v31.message == 514 )
      {
        xxxReleaseCapture(v18, v17);
        v16 = 1;
        v34 = 1;
        goto LABEL_14;
      }
      if ( v31.message != 512 || !v14 )
      {
        goto LABEL_14;
      }
      v21 = *((_QWORD *)PtiCurrent(v18, v17) + 102);
      v24 = (void *)ReferenceDwmApiPort(v23, v22);
      UserSessionSwitchLeaveCrit();
      DwmSyncHitTestQuery(v24, *(_QWORD *)a1, 512, v21, v31.wParam, v31.lParam, v32, &v28, &v29);
      EnterCrit(1LL, 0LL);
      if ( v28 == v32 )
      {
        v25 = 1;
        v18 = 1LL;
      }
      else
      {
        v25 = 0;
        v18 = 0LL;
      }
      v15 = v27;
      if ( v27 != v25 )
      {
        v15 = v25;
        v27 = v25;
        SetOrClrWF(v18, a1, v6, 1);
        xxxWindowEvent(0x800Au, a1, -2, v5, 0);
      }
      goto LABEL_29;
    }
    if ( (unsigned int)xxxInternalGetMessage(&v31, 0LL, 0x241u, 0x257u, 1, 0) )
    {
      v26 = v30;
      _InterlockedOr((volatile signed __int32 *)v30 + 134, 0x8000u);
      xxxDispatchMessage(&v31, v20);
      _InterlockedAnd((volatile signed __int32 *)v26 + 134, 0xFFFF7FFF);
      v14 = v33;
LABEL_29:
      v16 = v34;
      goto LABEL_14;
    }
    if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
    {
      break;
    }
LABEL_14:
    if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent(v18, v17) + 59) + 128LL) )
    {
      break;
    }
  }
  if ( v14 )
  {
    if ( v15 && v14 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, a1, -2, v5, 0);
    }
    if ( v16 )
    {
      if ( v28 == v32 )
      {
        return v14;
      }
    }
  }
  return v2;
}
