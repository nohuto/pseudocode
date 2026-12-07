/*
 * XREFs of ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 * Callers:
 *     xxxInjectTouchInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall SortTouchContacts(struct tagPOINTER_TOUCH_INFO *a1, __int64 a2)
{
  unsigned int v2; // edi
  char v4; // bl
  char v5; // si
  __int64 v6; // rax
  char v7; // bl
  unsigned int v8; // r8d
  int v9; // r10d
  struct tagPOINTER_TOUCH_INFO *v10; // r9
  __int64 v11; // r14
  int v12; // r12d
  __int64 v13; // rbx
  struct tagPOINTER_TOUCH_INFO *v14; // rsi
  struct tagPOINTER_TOUCH_INFO *v15; // rdx
  __int128 v16; // xmm0
  __int64 v17; // rcx
  struct tagPOINTER_TOUCH_INFO *v18; // rdx
  __int64 i; // rdx
  UINT32 pointerId; // esi
  char v21; // di
  __int64 UserSessionState; // rax
  __int128 v24; // [rsp+50h] [rbp-B8h]
  __int128 v25; // [rsp+60h] [rbp-A8h]
  __int128 v26; // [rsp+70h] [rbp-98h]
  __int128 v27; // [rsp+80h] [rbp-88h]
  __int128 v28; // [rsp+90h] [rbp-78h]
  __int128 v29; // [rsp+A0h] [rbp-68h]
  __int128 v30; // [rsp+B0h] [rbp-58h]
  __int128 v31; // [rsp+C0h] [rbp-48h]
  __int128 v32; // [rsp+D0h] [rbp-38h]

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    v7 = 1;
    v8 = 1;
    if ( (unsigned int)a2 / 9 <= 1 )
    {
      goto LABEL_39;
    }
    do
    {
      v8 = 3 * v8 + 1;
    }
    while ( v8 < (unsigned int)a2 / 9 );
    if ( v8 )
    {
LABEL_39:
      do
      {
        if ( v8 < v2 )
        {
          v9 = 0;
          v10 = &a1[v8];
          do
          {
            v11 = v9;
            v12 = v9;
            v24 = *(_OWORD *)&v10->pointerInfo.pointerType;
            v25 = *(_OWORD *)&v10->pointerInfo.sourceDevice;
            v26 = *(_OWORD *)&v10->pointerInfo.ptPixelLocation.x;
            v27 = *(_OWORD *)&v10->pointerInfo.ptPixelLocationRaw.x;
            v28 = *(_OWORD *)&v10->pointerInfo.dwTime;
            v29 = *(_OWORD *)&v10->pointerInfo.PerformanceCount;
            v30 = *(_OWORD *)&v10->touchFlags;
            v31 = *(_OWORD *)&v10->rcContact.right;
            v32 = *(_OWORD *)&v10->rcContactRaw.right;
            if ( v9 >= 0 )
            {
              v13 = v9 + v8;
              v14 = &a1[v9];
              do
              {
                if ( v14->pointerInfo.pointerId <= DWORD1(v24) )
                {
                  break;
                }
                v12 -= v8;
                v15 = &a1[v13];
                v13 = (unsigned int)v13 - v8;
                *(_OWORD *)&v15->pointerInfo.pointerType = *(_OWORD *)&v14->pointerInfo.pointerType;
                *(_OWORD *)&v15->pointerInfo.sourceDevice = *(_OWORD *)&v14->pointerInfo.sourceDevice;
                *(_OWORD *)&v15->pointerInfo.ptPixelLocation.x = *(_OWORD *)&v14->pointerInfo.ptPixelLocation.x;
                *(_OWORD *)&v15->pointerInfo.ptPixelLocationRaw.x = *(_OWORD *)&v14->pointerInfo.ptPixelLocationRaw.x;
                *(_OWORD *)&v15->pointerInfo.dwTime = *(_OWORD *)&v14->pointerInfo.dwTime;
                *(_OWORD *)&v15->pointerInfo.PerformanceCount = *(_OWORD *)&v14->pointerInfo.PerformanceCount;
                *(_OWORD *)&v15->touchFlags = *(_OWORD *)&v14->touchFlags;
                *(_OWORD *)&v15->rcContact.right = *(_OWORD *)&v14->rcContact.right;
                v16 = *(_OWORD *)&v14->rcContactRaw.right;
                v14 -= (int)v8;
                v11 -= (int)v8;
                *(_OWORD *)&v15->rcContactRaw.right = v16;
              }
              while ( v11 >= 0 );
              v7 = 1;
            }
            v17 = v12 + v8;
            if ( v9 + v8 != (_DWORD)v17 )
            {
              v18 = &a1[v17];
              *(_OWORD *)&v18->pointerInfo.pointerType = v24;
              *(_OWORD *)&v18->pointerInfo.sourceDevice = v25;
              *(_OWORD *)&v18->pointerInfo.ptPixelLocation.x = v26;
              *(_OWORD *)&v18->pointerInfo.ptPixelLocationRaw.x = v27;
              *(_OWORD *)&v18->pointerInfo.dwTime = v28;
              *(_OWORD *)&v18->pointerInfo.PerformanceCount = v29;
              *(_OWORD *)&v18->touchFlags = v30;
              *(_OWORD *)&v18->rcContact.right = v31;
              *(_OWORD *)&v18->rcContactRaw.right = v32;
            }
            ++v9;
            ++v10;
          }
          while ( v9 + v8 < v2 );
        }
        v8 /= 3u;
      }
      while ( v8 );
    }
    for ( i = 1LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v2 )
      {
        return 1LL;
      }
      pointerId = a1[(unsigned int)i].pointerInfo.pointerId;
      if ( pointerId == a1[(unsigned int)(i - 1)].pointerInfo.pointerId )
      {
        break;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, i);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v21,
        *(void **)(UserSessionState + 56744),
        2u,
        0x14u,
        0x12u,
        (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
        pointerId);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(v6 + 56744),
        2u,
        0x14u,
        0x11u,
        (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
        v2);
    }
  }
  return 0LL;
}
