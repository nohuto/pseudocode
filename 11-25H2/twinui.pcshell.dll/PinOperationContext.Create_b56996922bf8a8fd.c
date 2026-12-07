/*
 * XREFs of ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@AEBUhstring@winrt@@1@Z
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$make_shared@VPinOperationContext@@$$V@std@@YA?AV?$shared_ptr@VPinOperationContext@@@0@XZ
 *     ??$OperationContextCreatedStandard@PEBGPEBGPEBGPEBGAEAW4PinOperationType@@@PinManagerTelemetry@@SAX$$QEAPEBG000AEAW4PinOperationType@@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetPinnablePidl@@YA?AV?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
const WCHAR *__fastcall PinOperationContext::Create(const WCHAR *a1, WCHAR *a2, winrt::hstring *a3, winrt::hstring *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  const unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // r11
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rcx
  void *v24; // rax
  ITEMIDLIST *PinnablePidl; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  void *v28; // rcx
  void *v29; // rcx
  int *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  std::_Ref_count_base *v35; // rcx
  __int128 v37; // [rsp+30h] [rbp-39h] BYREF
  WCHAR *v38; // [rsp+40h] [rbp-29h] BYREF
  __int64 v39; // [rsp+48h] [rbp-21h]
  int v40; // [rsp+50h] [rbp-19h]
  LPVOID pv[2]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v42; // [rsp+70h] [rbp+7h] BYREF
  WCHAR *v43; // [rsp+80h] [rbp+17h] BYREF

  v38 = (WCHAR *)a1;
  v43 = a2;
  *(_OWORD *)a1 = 0LL;
  std::make_shared<PinOperationContext,>((__int64)a1);
  v40 = 1;
  std::shared_ptr<FlyoutView>::operator=(*(_QWORD **)a1, a2);
  if ( *(_QWORD *)a3 )
  {
    v11 = winrt::hstring::c_str(a3);
    *(_QWORD *)&v37 = v11;
    v9 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    *((_QWORD *)&v37 + 1) = v12;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    v9 = -1LL;
    if ( v8 )
    {
      *(_QWORD *)&v37 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( *(_WORD *)(v8 + 2 * v10) );
      *((_QWORD *)&v37 + 1) = v10;
    }
    else
    {
      v37 = 0uLL;
    }
  }
  std::wstring::assign((void **)(*(_QWORD *)a1 + 24LL), (void *)v37, *((unsigned __int64 *)&v37 + 1));
  v13 = (unsigned __int16 *)winrt::hstring::c_str(a4);
  std::wstring::assign((void **)(*(_QWORD *)a1 + 56LL), v13);
  v14 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
  if ( v14 )
  {
    *(_QWORD *)&v37 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( *(_WORD *)(v14 + 2 * v15) );
    *((_QWORD *)&v37 + 1) = v15;
  }
  else
  {
    v37 = 0uLL;
  }
  v16 = *(_QWORD *)a1;
  v17 = *(_QWORD *)a1 + 24LL;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) > 7uLL )
  {
    v17 = *(_QWORD *)(v16 + 24);
  }
  v18 = std::_Traits_equal<std::char_traits<unsigned short>>(
          v17,
          *(_QWORD *)(v16 + 40),
          (_WORD *)v37,
          *((__int64 *)&v37 + 1));
  *(_DWORD *)(v19 + 16) = v18 ^ 1;
  v20 = *(_QWORD **)a1;
  v21 = *(_QWORD *)a1 + 56LL;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 80LL) > 7uLL )
  {
    v21 = v20[7];
  }
  v22 = v20[9];
  *(_QWORD *)&v37 = v21;
  *((_QWORD *)&v37 + 1) = v22;
  v23 = v20 + 3;
  if ( v20[6] > 7uLL )
  {
    v23 = (void *)v20[3];
  }
  v24 = (void *)v20[5];
  pv[0] = v23;
  pv[1] = v24;
  v42 = *(_OWORD *)pv;
  PinnablePidl = GetPinnablePidl((ITEMIDLIST *)pv, &v42, &v37);
  v26 = *(_QWORD *)a1;
  v27 = *(_QWORD *)&PinnablePidl->mkid.cb;
  *(_QWORD *)&PinnablePidl->mkid.cb = 0LL;
  v28 = *(void **)(v26 + 88);
  *(_QWORD *)(v26 + 88) = v27;
  if ( v28 )
  {
    CoTaskMemFree(v28);
  }
  v29 = pv[0];
  pv[0] = 0LL;
  if ( v29 )
  {
    CoTaskMemFree(v29);
  }
  pv[0] = (LPVOID)winrt::hstring::c_str(a4);
  *(_QWORD *)&v37 = winrt::hstring::c_str(a3);
  v31 = *(_QWORD *)a2;
  v32 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
  if ( v32 )
  {
    v38 = *(WCHAR **)(*(_QWORD *)a2 + 24LL);
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( *(_WORD *)(v32 + 2 * v33) );
    v39 = v33;
  }
  else
  {
    v38 = 0LL;
    v39 = 0LL;
  }
  v43 = v38;
  v34 = *(_QWORD *)(v31 + 32);
  if ( v34 )
  {
    v38 = *(WCHAR **)(v31 + 32);
    do
    {
      ++v9;
    }
    while ( *(_WORD *)(v34 + 2 * v9) );
    v39 = v9;
  }
  else
  {
    v38 = 0LL;
    v39 = 0LL;
  }
  PinManagerTelemetry::OperationContextCreatedStandard<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum PinOperationType &>(
    (const WCHAR **)&v38,
    (const WCHAR **)&v43,
    (const WCHAR **)&v37,
    (const WCHAR **)pv,
    v30);
  v35 = (std::_Ref_count_base *)*((_QWORD *)a2 + 1);
  if ( v35 )
  {
    std::_Ref_count_base::_Decref(v35);
  }
  return a1;
}
