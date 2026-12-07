/*
 * XREFs of ?NonDelegatingGetIids@?$root_implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z
 * Callers:
 *     ?GetIids@?$produce_base@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z
 * Callees:
 *     __Platform_CoTaskMemAlloc
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall winrt::impl::root_implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::NonDelegatingGetIids(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  unsigned int v5; // eax
  void *v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h]

  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 32LL))(a1, &v8);
  v5 = v8;
  if ( v8 )
  {
    *a2 = v8;
    v6 = _Platform_CoTaskMemAlloc(16LL * v5);
    *a3 = v6;
    if ( !v6 )
    {
      return 2147942414LL;
    }
    memmove_0(v6, Src, 16LL * v8);
  }
  else
  {
    *a2 = 0;
    *a3 = 0LL;
  }
  return 0LL;
}
