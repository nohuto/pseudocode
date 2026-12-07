/*
 * XREFs of ?GetFramePosition@CVirtualTouchpadExperienceManager@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?SaveFramePosition@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     _lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc_::operator()
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::GetFramePosition(
        CVirtualTouchpadExperienceManager *this,
        tagPOINT *a2)
{
  __int64 v3; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v8; // r9
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)&a2->x = 0LL;
  v3 = *((_QWORD *)this + 44);
  *(_OWORD *)v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 56LL))(v3, v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_OWORD *)&a2->x = *(_OWORD *)v9;
    if ( MapWindowPoints(*((HWND *)this + 45), 0LL, a2, 2u) || !GetLastError() )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x20E,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
               v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      521LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
