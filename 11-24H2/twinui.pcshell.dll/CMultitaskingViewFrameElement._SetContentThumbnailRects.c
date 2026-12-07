/*
 * XREFs of ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 * Callees:
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMultitaskingViewFrameElement::_SetContentThumbnailRects(
        CMultitaskingViewFrameElement *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnail *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __m128i v9; // [rsp+30h] [rbp-48h] BYREF
  tagRECT v10; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CMultitaskingViewFrameElement::_GetContentLocation((__int64)this, (tagRECT *)&v9, (_DWORD *)this + 14);
  v6 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         &v9,
         0LL,
         0LL);
  if ( v6 < 0 )
  {
    v7 = 788LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    v10 = (tagRECT)v9;
    v10.top = _mm_srli_si128(v9, 8).m128i_i32[1] - *((_DWORD *)this + 89);
    v6 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL))(
           a3,
           &v10,
           0LL,
           0LL);
    if ( v6 < 0 )
    {
      v7 = 793LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
