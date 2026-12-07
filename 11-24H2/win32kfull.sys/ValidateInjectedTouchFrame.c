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
        struct tagPOINTER_TOUCH_INFO *a2,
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
  __int64 j; // rdx
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 k; // r8
  POINTER_FLAGS pointerFlags; // ebx
  __int64 pointerId; // r9
  unsigned int v21; // ebx
  int v22; // ebp
  char v23; // si
  void *v24; // r9
  char v25; // si
  void *v26; // r9
  char v27; // si
  __int64 v28; // rax
  char v29; // si
  void *v30; // r9
  char v31; // si
  void *v32; // r9
  POINTER_FLAGS v34; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v35; // [rsp+40h] [rbp-28h]
  LONG x; // [rsp+40h] [rbp-28h]
  POINTER_FLAGS v37; // [rsp+40h] [rbp-28h]
  int v38; // [rsp+48h] [rbp-20h]
  int v39; // [rsp+48h] [rbp-20h]
  LONG y; // [rsp+48h] [rbp-20h]
  int v41; // [rsp+48h] [rbp-20h]
  POINT v42; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v7 = a2;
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
          v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v16,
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
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v27,
              *(void **)(v28 + 56744),
              2u,
              0x14u,
              0xCu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              pointerFlags);
          }
          return 0LL;
        }
        pointerId = v7[k].pointerInfo.pointerId;
        v21 = pointerFlags & 0xFFFF7FFF;
        v22 = *((_DWORD *)a3 + 3 * pointerId + 2);
        if ( v21 == 65542 )
        {
          goto LABEL_54;
        }
        if ( v21 != 0x20000 )
        {
          break;
        }
        if ( ((v22 - 131074) & 0xFFFDFFFF) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v39 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v35 = v7[k].pointerInfo.pointerFlags;
            v26 = *(void **)(W32GetUserSessionState(18 * k) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v25,
              v26,
              2u,
              0x14u,
              0xFu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              v35,
              v39,
              v42);
          }
          return 0LL;
        }
LABEL_57:
        if ( *(_QWORD *)&v7[k].pointerInfo.ptPixelLocation != *(_QWORD *)((char *)a3 + 12 * pointerId) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            y = v7[k].pointerInfo.ptPixelLocation.y;
            x = v7[k].pointerInfo.ptPixelLocation.x;
            v30 = *(void **)(W32GetUserSessionState(18 * k) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v29,
              v30,
              2u,
              0x14u,
              0x10u,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              x,
              y,
              v42);
          }
          return 0LL;
        }
LABEL_58:
        ;
      }
      if ( v21 == 131074 )
      {
LABEL_54:
        if ( ((v22 - 0x20000) & 0xFFFDFFFD) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v41 = *((_DWORD *)a3 + 3 * pointerId + 2);
            v37 = v7[k].pointerInfo.pointerFlags;
            v32 = *(void **)(W32GetUserSessionState(18 * k) + 56744);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              v31,
              v32,
              2u,
              0x14u,
              0xDu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              v37,
              v41,
              v42);
          }
          return 0LL;
        }
      }
      else if ( (v21 == 131078 || v21 == 0x40000 || v21 == 262146) && ((v22 - 65542) & 0xFFFEFFFF) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v38 = *((_DWORD *)a3 + 3 * pointerId + 2);
          v34 = v7[k].pointerInfo.pointerFlags;
          v24 = *(void **)(W32GetUserSessionState(18 * k) + 56744);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v23,
            v24,
            2u,
            0x14u,
            0xEu,
            (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
            v34,
            v38,
            v42);
        }
        return 0LL;
      }
      if ( (v21 & 2) != 0 && v21 != 262146 )
      {
        goto LABEL_58;
      }
      goto LABEL_57;
    }
    ptPixelLocation = v7[v5].pointerInfo.ptPixelLocation;
    v42 = ptPixelLocation;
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
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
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
