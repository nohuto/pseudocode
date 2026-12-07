/*
 * XREFs of xxxTrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     xxxDCETrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     BitBltSysBmp
 *     PtInRect
 *     SetOrClrWF
 *     xxxCalcCaptionButton
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackCaptionButton(HWND hWnd, int a2)
{
  unsigned __int16 v2; // di
  unsigned __int16 v3; // r14
  struct tagTHREADINFO *v6; // r13
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // esi
  int v11; // eax
  unsigned __int16 v12; // r15
  HDC DCEx; // rbx
  HDC v14; // rdx
  __int16 v15; // bx
  HDC v16; // rbx
  HDC v17; // rdx
  HDC v18; // rbx
  HDC v19; // rdx
  _WORD v21[2]; // [rsp+38h] [rbp-39h] BYREF
  int v22; // [rsp+3Ch] [rbp-35h]
  int v23; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-2Dh]
  LONG v25; // [rsp+48h] [rbp-29h]
  int v26; // [rsp+4Ch] [rbp-25h]
  BOOL v27; // [rsp+50h] [rbp-21h]
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  struct tagMSG v29; // [rsp+68h] [rbp-9h] BYREF

  v2 = 0;
  v21[0] = 0;
  v3 = 0;
  memset(&v29, 0, sizeof(v29));
  v23 = 0;
  LOWORD(v22) = 0;
  v26 = 0;
  rc = 0LL;
  v6 = PtiCurrent();
  v7 = a2 - 8;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 11;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          v10 = 4;
          v3 = 1408;
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = 5;
        v3 = 1296;
      }
    }
    else
    {
      v10 = 3;
      v3 = 1312;
    }
  }
  else
  {
    v10 = 2;
    v3 = 1344;
  }
  v11 = xxxCalcCaptionButton((struct tagWND *)hWnd, v10, v21, &rc, &v23, 0);
  v12 = v21[0];
  v24 = SHIWORD(v11);
  v25 = (__int16)v11;
  if ( v21[0] )
  {
    DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
    BitBltSysBmp((__int64)DCEx, v25, v24, v23 + 1, 1);
    _ReleaseDC((HWND)DCEx, v14);
    v22 = 1;
    v15 = 1;
    SetOrClrWF(1, (struct tagWND *)hWnd, v3, 1);
    xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
  }
  else
  {
    v15 = v22;
    v10 = 0;
  }
  xxxSetCapture((__int64)hWnd);
  while ( !v26 )
  {
    if ( (unsigned int)xxxInternalGetMessage(&v29, 0LL, 0x200u, 0x20Eu, 1, 0) )
    {
      if ( v29.message == 514 )
      {
        xxxReleaseCapture();
        v26 = 1;
      }
      else if ( v29.message == 512 )
      {
        if ( v12 )
        {
          v27 = PtInRect(&rc, v29.pt);
          if ( v15 != v27 )
          {
            LOWORD(v22) = v27;
            v16 = _GetDCEx(hWnd, 0LL, 0x10001u);
            BitBltSysBmp((__int64)v16, v25, v24, v23 + (unsigned __int16)v22, 1);
            _ReleaseDC((HWND)v16, v17);
            SetOrClrWF(v27, (struct tagWND *)hWnd, v3, 1);
            xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
          }
        }
      }
    }
    else if ( (unsigned int)xxxInternalGetMessage(&v29, 0LL, 0x241u, 0x257u, 1, 0) )
    {
      _InterlockedOr((volatile signed __int32 *)v6 + 134, 0x8000u);
      xxxDispatchMessage(&v29);
      _InterlockedAnd((volatile signed __int32 *)v6 + 134, 0xFFFF7FFF);
      v12 = v21[0];
    }
    else if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
    {
      break;
    }
    if ( hWnd != *(HWND *)(*((_QWORD *)PtiCurrent() + 59) + 128LL) )
    {
      break;
    }
    v15 = v22;
  }
  if ( v12 )
  {
    if ( (_WORD)v22 && v12 != 0xF180 )
    {
      v18 = _GetDCEx(hWnd, 0LL, 0x10001u);
      BitBltSysBmp((__int64)v18, v25, v24, v23, 1);
      _ReleaseDC((HWND)v18, v19);
      SetOrClrWF(0, (struct tagWND *)hWnd, v3, 1);
      xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
    }
    if ( v26 && PtInRect(&rc, v29.pt) )
    {
      return v12;
    }
  }
  return v2;
}
