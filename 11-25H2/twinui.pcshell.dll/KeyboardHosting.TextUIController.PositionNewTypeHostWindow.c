/*
 * XREFs of ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 * Callees:
 *     ??$HostedPosSet@URect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAURect@Foundation@Windows@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall KeyboardHosting::TextUIController::PositionNewTypeHostWindow(
        KeyboardHosting::TextUIController *this,
        const struct KeyboardHosting::TextUIViewInfo *a2,
        const struct tagRECT *a3)
{
  HWND v3; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v9; // r9
  unsigned int v10; // eax
  float top; // xmm1_4
  __m128i v12; // xmm0
  LONG v13; // eax
  __int128 v14; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (HWND)*((_QWORD *)a2 + 10);
  if ( !v3 )
  {
    v6 = -2147019873;
    v7 = 880LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !IsWindow(v3) )
  {
    v6 = -2147024809;
    v7 = 881LL;
    goto LABEL_3;
  }
  if ( !SetWindowPos(*((HWND *)a2 + 10), 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x14u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x377,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
             v9);
  }
  v10 = a3->right - a3->left;
  top = (float)a3->top;
  *(float *)&v14 = (float)a3->left;
  v12 = _mm_cvtsi32_si128(v10);
  v13 = a3->bottom - a3->top;
  *((float *)&v14 + 1) = top;
  DWORD2(v14) = _mm_cvtepi32_ps(v12).m128_u32[0];
  *((float *)&v14 + 3) = (float)v13;
  TouchKeyboardExperienceTelemetryLogger::HostedPosSet<Windows::Foundation::Rect>(&v14);
  return 0LL;
}
