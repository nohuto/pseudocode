/*
 * XREFs of ?TryWithRpcDisconnectFallback@Shell@Internal@Windows@@YAJ$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 * Callers:
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 * Callees:
 *     ??R?$function@$$A6AJXZ@wistd@@QEBAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::TryWithRpcDisconnectFallback(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v5 = wistd::function<long (void)>::operator()(a1);
  v11 = v5;
  v6 = *(_QWORD *)(a3 + 112);
  if ( !v6 )
  {
    __fastfail(7u);
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v11) )
  {
    v8 = wistd::function<long (void)>::operator()(a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\restartabilityhelpers.h",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\restartabilityhelpers.h",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
