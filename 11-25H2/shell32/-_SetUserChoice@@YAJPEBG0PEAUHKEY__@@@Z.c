/*
 * XREFs of ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z @ 0x180559938
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180559028 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x1805549C4 (SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 */

__int64 __fastcall _SetUserChoice(const unsigned __int16 *a1, const unsigned __int16 *a2, HKEY a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall **v9)(); // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[64]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v12; // [rsp+80h] [rbp+18h] BYREF

  v9 = &off_18064C780;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v6 = SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(v5, a1, a2, (__int64)&v12);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v6);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
  return v7;
}
