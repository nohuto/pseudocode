/*
 * XREFs of ?GetStartBox@CStartExperienceManager@@UEAAJPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStartExperienceManager::GetStartBox(
        CStartExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  int WindowHandle; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  LONG v6; // ecx
  unsigned int v7; // eax
  float top; // xmm1_4
  __m128i v9; // xmm0
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hWnd = 0LL;
  rc = 0LL;
  WindowHandle = CStartExperienceManager::GetWindowHandle(this, (unsigned __int64 *)&hWnd);
  if ( WindowHandle < 0 )
  {
    v4 = 1332LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)WindowHandle);
    return (unsigned int)WindowHandle;
  }
  if ( !GetWindowRgnBox(hWnd, &rc) )
  {
    WindowHandle = -2147418113;
    v4 = 1333LL;
    goto LABEL_3;
  }
  v6 = rc.right - rc.left;
  v7 = rc.bottom - rc.top;
  top = (float)rc.top;
  *(float *)a2 = (float)rc.left;
  *((float *)a2 + 1) = top;
  v9 = _mm_cvtsi32_si128(v7);
  result = 0LL;
  *((float *)a2 + 2) = (float)v6;
  *((_DWORD *)a2 + 3) = _mm_cvtepi32_ps(v9).m128_u32[0];
  return result;
}
