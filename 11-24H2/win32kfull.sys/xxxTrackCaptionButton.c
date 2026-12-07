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

__int64 __fastcall xxxTrackCaptionButton(HWND hWnd, __int64 a2)
{
  unsigned __int16 v2; // di
  unsigned __int16 v3; // r14
  int v4; // ebx
  struct tagTHREADINFO *v6; // r13
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int16 v13; // r15
  HDC DCEx; // rbx
  HDC v15; // rdx
  __int16 v16; // bx
  __int64 v17; // rdx
  _BOOL8 v18; // rcx
  HDC v19; // rbx
  HDC v20; // rdx
  __int64 v21; // rdx
  HDC v22; // rbx
  HDC v23; // rdx
  _WORD v25[2]; // [rsp+38h] [rbp-39h] BYREF
  int v26; // [rsp+3Ch] [rbp-35h]
  int v27; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-2Dh]
  LONG v29; // [rsp+48h] [rbp-29h]
  int v30; // [rsp+4Ch] [rbp-25h]
  BOOL v31; // [rsp+50h] [rbp-21h]
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  struct tagMSG v33; // [rsp+68h] [rbp-9h] BYREF

  v2 = 0;
  v25[0] = 0;
  v3 = 0;
  memset(&v33, 0, sizeof(v33));
  v27 = 0;
  v4 = a2;
  LOWORD(v26) = 0;
  v30 = 0;
  rc = 0LL;
  v6 = PtiCurrent((__int64)hWnd, a2);
  v7 = v4 - 8;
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
  v11 = xxxCalcCaptionButton((struct tagWND *)hWnd, v10, v25, &rc, &v27, 0);
  v13 = v25[0];
  v28 = SHIWORD(v11);
  v29 = (__int16)v11;
  if ( v25[0] )
  {
    DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
    BitBltSysBmp((__int64)DCEx, v29, v28, v27 + 1, 1);
    _ReleaseDC((HWND)DCEx, v15);
    v26 = 1;
    v16 = 1;
    SetOrClrWF(1, (struct tagWND *)hWnd, v3, 1);
    xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
  }
  else
  {
    v16 = v26;
    v10 = 0;
  }
  xxxSetCapture((struct tagWND *)hWnd, v12);
  while ( !v30 )
  {
    if ( (unsigned int)xxxInternalGetMessage(&v33, 0LL, 0x200u, 0x20Eu, 1, 0) )
    {
      if ( v33.message == 514 )
      {
        xxxReleaseCapture(v18, v17);
        v30 = 1;
      }
      else if ( v33.message == 512 )
      {
        if ( v13 )
        {
          v31 = PtInRect(&rc, v33.pt);
          v18 = v31;
          if ( v16 != v18 )
          {
            LOWORD(v26) = v31;
            v19 = _GetDCEx(hWnd, 0LL, 0x10001u);
            BitBltSysBmp((__int64)v19, v29, v28, v27 + (unsigned __int16)v26, 1);
            _ReleaseDC((HWND)v19, v20);
            SetOrClrWF(v31, (struct tagWND *)hWnd, v3, 1);
            xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
          }
        }
      }
    }
    else if ( (unsigned int)xxxInternalGetMessage(&v33, 0LL, 0x241u, 0x257u, 1, 0) )
    {
      _InterlockedOr((volatile signed __int32 *)v6 + 134, 0x8000u);
      xxxDispatchMessage(&v33, v21);
      _InterlockedAnd((volatile signed __int32 *)v6 + 134, 0xFFFF7FFF);
      v13 = v25[0];
    }
    else if ( !(unsigned int)xxxSleepThread(4102LL, 0LL, 1LL) )
    {
      break;
    }
    if ( hWnd != *(HWND *)(*((_QWORD *)PtiCurrent(v18, v17) + 59) + 128LL) )
    {
      break;
    }
    v16 = v26;
  }
  if ( v13 )
  {
    if ( (_WORD)v26 && v13 != 0xF180 )
    {
      v22 = _GetDCEx(hWnd, 0LL, 0x10001u);
      BitBltSysBmp((__int64)v22, v29, v28, v27, 1);
      _ReleaseDC((HWND)v22, v23);
      SetOrClrWF(0, (struct tagWND *)hWnd, v3, 1);
      xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v10, 0);
    }
    if ( v30 && PtInRect(&rc, v33.pt) )
    {
      return v13;
    }
  }
  return v2;
}
