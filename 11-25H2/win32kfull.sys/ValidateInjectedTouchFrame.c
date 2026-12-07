/*
 * XREFs of ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall ValidateInjectedTouchFrame(
        unsigned int a1,
        __int64 j,
        struct tagINJECTED_CONTACT *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  __int64 v5; // r10
  struct tagPOINTER_TOUCH_INFO *v7; // r11
  char v9; // di
  POINT ptPixelLocation; // rbx
  int v11; // r10d
  char v12; // si
  void *v13; // r9
  __int64 i; // rbx
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 k; // r8
  POINTER_FLAGS pointerFlags; // ebx
  __int64 pointerId; // r9
  unsigned int v20; // ebx
  int v21; // ebp
  char v22; // si
  void *v23; // r9
  char v24; // si
  void *v25; // r9
  char v26; // si
  __int64 v27; // rax
  char v28; // si
  void *v29; // r9
  char v30; // si
  void *v31; // r9
  POINTER_FLAGS v33; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v34; // [rsp+40h] [rbp-28h]
  LONG x; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v36; // [rsp+40h] [rbp-28h]
  int v37; // [rsp+48h] [rbp-20h]
  int v38; // [rsp+48h] [rbp-20h]
  LONG y; // [rsp+48h] [rbp-20h]
  int v40; // [rsp+48h] [rbp-20h]
  POINT v41; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v7 = (struct tagPOINTER_TOUCH_INFO *)j;
  v9 = 1;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= a1 )
    {
      for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
      {
        if ( ((*((_DWORD *)a3 + 3 * i + 2) - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
          {
            if ( v7[j].pointerInfo.pointerId == (_DWORD)i )
            {
              goto LABEL_20;
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, j);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v15,
              *(void **)(UserSessionState + 56744),
              2u,
              0x14u,
              0xBu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              i);
          }
          return 0LL;
        }
LABEL_20:
        ;
      }
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        if ( (unsigned int)k >= a1 )
        {
          return 1LL;
        }
        pointerFlags = v7[k].pointerInfo.pointerFlags;
        if ( (pointerFlags & 0x8000) != 0 && ((pointerFlags - 163840) & 0xFFFDFFFF) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, j);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v26,
              *(void **)(v27 + 56744),
              2u,
              0x14u,
              0xCu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              pointerFlags);
          }
          return 0LL;
        }
        pointerId = v7[k].pointerInfo.pointerId;
        v20 = pointerFlags & 0xFFFF7FFF;
        j = 3 * pointerId;
        v21 = *((_DWORD *)a3 + 3 * pointerId + 2);
        if ( v20 == 65542 )
        {
          goto LABEL_54;
        }
        if ( v20 != 0x20000 )
        {
          break;
        }
        if ( ((v21 - 131074) & 0xFFFDFFFF) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v34 = v7[k].pointerInfo.pointerFlags;
            v25 = *(void **)(W32GetUserSessionState(18 * k, j) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v24,
              v25,
              2u,
              0x14u,
              0xFu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              v34,
              v38,
              v41);
          }
          return 0LL;
        }
LABEL_57:
        if ( v7[k].pointerInfo.ptPixelLocation.x != *((_DWORD *)a3 + 3 * pointerId)
          || (j = 18 * k, v7[k].pointerInfo.ptPixelLocation.y != *((_DWORD *)a3 + 3 * pointerId + 1)) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            y = v7[k].pointerInfo.ptPixelLocation.y;
            x = v7[k].pointerInfo.ptPixelLocation.x;
            v29 = *(void **)(W32GetUserSessionState(18 * k, j) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v28,
              v29,
              2u,
              0x14u,
              0x10u,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              x,
              y,
              v41);
          }
          return 0LL;
        }
LABEL_59:
        ;
      }
      if ( v20 == 131074 )
      {
LABEL_54:
        if ( ((v21 - 0x20000) & 0xFFFDFFFD) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v40 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v36 = v7[k].pointerInfo.pointerFlags;
            v31 = *(void **)(W32GetUserSessionState(18 * k, j) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v30,
              v31,
              2u,
              0x14u,
              0xDu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              v36,
              v40,
              v41);
          }
          return 0LL;
        }
      }
      else if ( (v20 == 131078 || v20 == 0x40000 || v20 == 262146) && ((v21 - 65542) & 0xFFFEFFFF) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v37 = *((_DWORD *)a3 + 3 * pointerId + 2);
          v33 = v7[k].pointerInfo.pointerFlags;
          v23 = *(void **)(W32GetUserSessionState(18 * k, j) + 56744);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v22,
            v23,
            2u,
            0x14u,
            0xEu,
            (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
            v33,
            v37,
            v41);
        }
        return 0LL;
      }
      if ( (v20 & 2) != 0 && v20 != 262146 )
      {
        goto LABEL_59;
      }
      goto LABEL_57;
    }
    ptPixelLocation = v7[v5].pointerInfo.ptPixelLocation;
    v41 = ptPixelLocation;
    if ( !PtInRect(a4, ptPixelLocation) )
    {
      break;
    }
    v5 = (unsigned int)(v11 + 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, j) + 56744);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v12,
      v13,
      2u,
      0x14u,
      0xAu,
      (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
      ptPixelLocation.x,
      ptPixelLocation.y,
      ptPixelLocation);
  }
  return 0LL;
}
