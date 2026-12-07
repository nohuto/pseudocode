/*
 * XREFs of ?CreateInstance@?$consume_Windows_Internal_UI_Shell_IActiveTabChangedEventArgsFactory@UIActiveTabChangedEventArgsFactory@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0@Z
 * Callers:
 *     ??R_lambda_0f5d06b182220372552e751da5d9ab64_@@QEBA@AEBUIActiveTabChangedEventArgsFactory@Shell@UI@Internal@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_UI_Shell_IActiveTabChangedEventArgsFactory<winrt::Windows::Internal::UI::Shell::IActiveTabChangedEventArgsFactory>::CreateInstance(
        __int64 **a1,
        _QWORD *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v4; // xmm1
  __int64 *v5; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 (__fastcall *v9)(__int64 *, __int128 *, __int128 *, __int64 *); // rax
  signed int v10; // eax
  __int64 v11; // r8
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-28h] BYREF
  __int128 v16; // [rsp+68h] [rbp-20h]
  __int64 v17; // [rsp+90h] [rbp+8h] BYREF

  v4 = *a3;
  v5 = *a1;
  v17 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v7 = *v5;
  v8 = *a4;
  v14 = v4;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int64 *))(v7 + 48);
  v13 = v8;
  v10 = v9(v5, &v14, &v13, &v17);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, &v15, v11);
  }
  *a2 = v17;
  return a2;
}
