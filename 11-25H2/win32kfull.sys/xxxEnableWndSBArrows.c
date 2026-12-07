/*
 * XREFs of xxxEnableWndSBArrows
 * Callers:
 *     NtUserEnableScrollBar
 *     xxxSetScrollBar
 * Callees:
 *     _InitPwSB
 *     IsVisible
 *     WPP_RECORDER_AND_TRACE_SF_qDDlll
 *     xxxDrawScrollBar
 *     xxxWindowEvent
 */

__int64 __fastcall xxxEnableWndSBArrows(HWND hWnd, __int64 a2, int a3)
{
  unsigned int v3; // ebp
  char v6; // r15
  char v7; // r13
  __int64 UserSessionState; // rax
  unsigned int *inited; // rbx
  unsigned int v10; // edi
  HDC v11; // rdx
  Gre::Base *DCEx; // rsi
  unsigned int v13; // ecx
  __int64 v14; // rcx
  struct tagWND *v15; // rcx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  struct tagWND *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+38h] [rbp-70h]
  int v25; // [rsp+B0h] [rbp+8h]
  int v26; // [rsp+B8h] [rbp+10h]

  v26 = a2;
  v3 = 0;
  v25 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qDDlll(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      v21,
      v22,
      v23,
      v24);
  }
  inited = (unsigned int *)*((_QWORD *)hWnd + 19);
  if ( inited )
  {
    v10 = *inited;
  }
  else
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v10 = 0;
    inited = (unsigned int *)InitPwSB((__int64 *)hWnd);
    if ( !inited )
    {
      return 0LL;
    }
  }
  DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10001u);
  if ( DCEx )
  {
    if ( !v26 || v26 == 3 )
    {
      v13 = *inited & 0xFFFFFFFC;
      if ( a3 )
      {
        v13 = a3 | *inited;
      }
      *inited = v13;
      if ( v13 != v10 )
      {
        v10 = v13;
        v25 = 1;
        v14 = *((_QWORD *)hWnd + 5);
        if ( (*(_BYTE *)(v14 + 16) & 4) != 0 && (*(_BYTE *)(v14 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar(v15, DCEx, 0);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_40;
            }
          }
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 1) != 0 )
      {
        xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -6, 1, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_40;
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 2) != 0 )
      {
        xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -6, 5, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_40;
        }
      }
    }
    if ( ((v26 - 1) & 0xFFFFFFFD) == 0 )
    {
      v16 = *inited;
      v17 = a3 ? (4 * a3) | v16 : v16 & 0xFFFFFFF3;
      *inited = v17;
      if ( v17 != v10 )
      {
        v18 = *((_QWORD *)hWnd + 5);
        v25 = 1;
        if ( (*(_BYTE *)(v18 + 16) & 2) != 0 && (*(_BYTE *)(v18 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar(v19, DCEx, 1);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_40;
            }
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 4) != 0 )
        {
          xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -5, 1, 1);
          if ( inited != *((unsigned int **)hWnd + 19) )
          {
            goto LABEL_40;
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 8) != 0 )
        {
          xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -5, 5, 1);
        }
      }
    }
    v3 = v25;
LABEL_40:
    _ReleaseDC((HWND)DCEx, v11);
    return v3;
  }
  return 0LL;
}
