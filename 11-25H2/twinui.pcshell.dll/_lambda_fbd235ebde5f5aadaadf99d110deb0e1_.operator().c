/*
 * XREFs of ??R_lambda_fbd235ebde5f5aadaadf99d110deb0e1_@@QEBA@XZ
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_fbd235ebde5f5aadaadf99d110deb0e1___
 *     _lambda_0f1d7fcd63e28b3e341af6f2a1f34b80_::operator()
 * Callees:
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall _lambda_fbd235ebde5f5aadaadf99d110deb0e1_::operator()(__int64 a1)
{
  int v2; // eax
  _DWORD *result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CPinnedList *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = CTaskbandPin_CreateInstance(&v6);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      870LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v2,
      v4);
  }
  result = (_DWORD *)(**(__int64 (__fastcall ***)(char *, _QWORD, _QWORD))a1)(
                       (char *)v6 + *(int *)(*(_QWORD *)a1 + 8LL),
                       **(unsigned int **)(a1 + 8),
                       **(unsigned int **)(a1 + 16));
  if ( (_DWORD)result == -2147019873 )
  {
    result = *(_DWORD **)(a1 + 24);
    *result = -2147019873;
  }
  else if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      874LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)result,
      v4);
  }
  if ( v6 )
  {
    return (_DWORD *)winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v6);
  }
  return result;
}
