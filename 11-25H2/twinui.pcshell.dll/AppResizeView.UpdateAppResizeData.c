/*
 * XREFs of ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnKeyDown@AppResizeView@@UEAAJK@Z
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 *     ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callees:
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppResizeView::UpdateAppResizeData(__int64 a1, int *a2, char a3)
{
  char v3; // si
  int updated; // edi
  __int64 v8; // rdx
  char v10; // di
  int inited; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  int v14; // eax
  bool v15; // cc
  char v16; // bp
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+48h] [rbp-40h]
  int v21[6]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 2;
  if ( (a3 & 2) != 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(*(_QWORD *)(a1 + 64));
    if ( updated < 0 )
    {
      v8 = 488LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
  }
  v10 = 1;
  if ( (a3 & 1) == 0 )
  {
    v13 = *(_DWORD *)(a1 + 108) - 1;
    if ( v13 >= *a2 )
    {
      v13 = *a2;
    }
    if ( *(_DWORD *)(a1 + 100) > v13 )
    {
      v13 = *(_DWORD *)(a1 + 100);
    }
    v14 = *(_DWORD *)(a1 + 112) - 1;
    v15 = v14 < a2[1];
    LODWORD(v18) = v13;
    if ( !v15 )
    {
      v14 = a2[1];
    }
    if ( *(_DWORD *)(a1 + 104) > v14 )
    {
      v14 = *(_DWORD *)(a1 + 104);
    }
    HIDWORD(v18) = v14;
    if ( (a3 & 4) != 0 )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      if ( v13 == *(_DWORD *)(a1 + 140) && v14 == *(_DWORD *)(a1 + 144) )
      {
        return 0LL;
      }
    }
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), v21);
    v17 = *(_QWORD *)(a1 + 64);
    v20 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    (*(void (__fastcall **)(__int64, __int64 *, __m128i *))(*(_QWORD *)v17 + 24LL))(v17, &v18, &si128);
    if ( !v16 && si128.m128i_i32[0] == v21[0] && ((si128.m128i_i32[0] - 2) & 0xFFFFFFFD) != 0 )
    {
      v10 = 0;
    }
    if ( si128.m128i_i32[0] != v21[0] )
    {
      v3 = 6;
    }
    updated = AppResizeView::UpdateDropFeedback(a1, v21[0], si128.m128i_i32[0], (int *)&v18, v3 | v10);
    if ( updated < 0 )
    {
      v8 = 524LL;
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 140) = v18;
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64));
  inited = AppResizeView::InitAppResizeData((AppResizeView *)a1, (const struct Geometry::CPoint *)a2);
  v12 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      496LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)inited);
    return v12;
  }
  return 0LL;
}
