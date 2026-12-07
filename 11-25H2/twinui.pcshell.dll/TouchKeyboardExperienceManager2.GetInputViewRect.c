/*
 * XREFs of ?GetInputViewRect@TouchKeyboardExperienceManager2@@UEAAJIPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewRect@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetInputViewRect(
        TouchKeyboardExperienceManager2 *this,
        int a2,
        struct Windows::Foundation::Rect *a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v5; // rcx
  int ViewRect; // eax
  unsigned int v7; // edi
  LONG v8; // ecx
  unsigned int v9; // eax
  float top; // xmm1_4
  __m128i v11; // xmm0
  struct tagRECT v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 33);
    v12 = 0LL;
    ViewRect = KeyboardHosting::TextUIViewRegistry::GetViewRect(v5, a2, &v12);
    v7 = ViewRect;
    if ( ViewRect >= 0 )
    {
      v8 = v12.right - v12.left;
      v9 = v12.bottom - v12.top;
      top = (float)v12.top;
      *(float *)a3 = (float)v12.left;
      *((float *)a3 + 1) = top;
      v11 = _mm_cvtsi32_si128(v9);
      result = 0LL;
      *((float *)a3 + 2) = (float)v8;
      *((_DWORD *)a3 + 3) = _mm_cvtepi32_ps(v11).m128_u32[0];
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        821LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)ViewRect);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      818LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
