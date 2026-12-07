/*
 * XREFs of winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::Release
 * Callers:
 *     sub_1806661C0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::root_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::subtract_final_reference
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::Release(
        __int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int v2; // edi

  v1 = (_QWORD *)(a1 + 16);
  v2 = winrt::impl::root_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::subtract_final_reference(a1 + 16);
  if ( !v2 )
  {
    v1[1] = 1LL;
    if ( v1 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
    }
  }
  return v2;
}
