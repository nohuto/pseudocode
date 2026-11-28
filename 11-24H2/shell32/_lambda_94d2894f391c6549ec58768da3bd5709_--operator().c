/*
 * XREFs of _lambda_94d2894f391c6549ec58768da3bd5709_::operator() @ 0x1803683E8
 * Callers:
 *     GetHomePidl @ 0x18021A488 (GetHomePidl.c)
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LPVOID *lambda_94d2894f391c6549ec58768da3bd5709_::operator()()
{
  HRESULT v0; // eax
  int v2; // [rsp+20h] [rbp-38h]
  LPVOID *v3; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST v4; // [rsp+40h] [rbp-18h] BYREF
  char v5; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  qword_18074A9F8 = 0LL;
  v3 = &qword_18074A9F8;
  v4 = 0LL;
  v5 = 1;
  v0 = SHParseDisplayName(L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL, &v4, 0, 0LL);
  if ( v0 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\fileexploreridlisthelpers.h",
      (const char *)(unsigned int)v0,
      v2);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v3);
  return &qword_18074A9F8;
}
