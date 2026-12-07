/*
 * XREFs of ?ProcessTouchpadGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 * Callees:
 *     ?ActivateGestureAction@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@PEBQEAUHWND__@@@Z
 *     ?DetermineTouchpadGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessTouchpadGestureInput(
        __int64 a1,
        int a2,
        __int64 a3,
        UINT32 a4)
{
  int v4; // ebx
  int v6; // ecx
  int v10; // r10d
  int v11; // eax
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // ebx
  _DWORD *v19; // rax
  _DWORD v20[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v22; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v6 = *(_DWORD *)(a1 + 132);
  v10 = -*(_DWORD *)(a1 + 128);
  if ( *(int *)(a1 + 128) > 0 )
  {
    v10 = *(_DWORD *)(a1 + 128);
  }
  v11 = -v6;
  if ( v6 > 0 )
  {
    v11 = v6;
  }
  if ( v10 <= v11 )
  {
    if ( v6 )
    {
      LOBYTE(v4) = v6 > 0;
      ++v4;
    }
  }
  else
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 128) > 0;
    v4 += 3;
  }
  v12 = *(_QWORD *)(a1 + 88);
  v22 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
          v12,
          *(unsigned int *)(a1 + 164),
          &v22);
  if ( v13 < 0 )
  {
    v14 = 837LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( v22 == 0xFFFF )
  {
    v16 = *(_QWORD *)(a1 + 88);
    v20[0] = 0;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v16 + 48LL))(
            v16,
            *(unsigned int *)(a1 + 164),
            *(unsigned int *)(a1 + 168),
            v20);
    if ( v13 < 0 )
    {
      v14 = 842LL;
      goto LABEL_11;
    }
    switch ( v20[0] )
    {
      case 1:
        v4 = 3;
        break;
      case 2:
        v4 = 1;
        break;
      case 3:
        v4 = 2;
        break;
    }
  }
  v17 = *(_DWORD *)(a3 + 4);
  if ( a2 == 3 )
  {
    v18 = 0;
    v19 = (_DWORD *)(a1 + 160);
    if ( (v17 & 1) != 0 || *v19 == 5 )
    {
      v18 = 7;
    }
  }
  else
  {
    v18 = MultitaskingViewGestureHandlerHelpers::DetermineTouchpadGestureAction(v4, *(_BYTE *)a3, v17);
    v19 = (_DWORD *)(a1 + 160);
  }
  if ( v18 == 6 )
  {
    if ( MultitaskingViewGestureHandler::GetTimestampForPointerInput((MultitaskingViewGestureHandler *)a1, a4)
       - *(_QWORD *)(a1 + 176) < *(_QWORD *)(a1 + 192) )
    {
      goto LABEL_34;
    }
  }
  else
  {
    if ( v18 != 3 )
    {
      if ( v18 != 1 || *v19 != 4 )
      {
        return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v18, 0LL);
      }
      goto LABEL_34;
    }
    if ( *(_DWORD *)(a1 + 160) == 2 )
    {
LABEL_34:
      v18 = 0;
    }
  }
  return MultitaskingViewGestureHandler::ActivateGestureAction(a1, v18, 0LL);
}
