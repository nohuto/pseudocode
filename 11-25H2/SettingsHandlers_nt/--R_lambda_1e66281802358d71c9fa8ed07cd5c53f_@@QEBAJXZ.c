/*
 * XREFs of ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ @ 0x1800D0540
 * Callers:
 *     ?AppendLegacyVoices@VoiceList@MagnifierSpeech@@CAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1440 (-AppendLegacyVoices@VoiceList@MagnifierSpeech@@CAJAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z @ 0x1800CF498 (--0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z.c)
 *     ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ @ 0x1800D032C (--1VoiceInfo@MagnifierSpeech@@QEAA@XZ.c)
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z @ 0x1800D1D1C (-AppendVoice@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInf.c)
 *     ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z @ 0x1800D5B60 (-GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall _lambda_1e66281802358d71c9fa8ed07cd5c53f_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, const WCHAR *, __int64); // rdi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64); // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  _WORD *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[104]; // [rsp+48h] [rbp-B8h] BYREF
  void *v23[4]; // [rsp+B0h] [rbp-50h] BYREF
  void *v24[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v26[4]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v27[4]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v28[40]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v21[0] = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)**a1 + 56LL))(
         **a1,
         *(unsigned int *)a1[1],
         v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v4 = *(_QWORD *)v21[0];
    v19 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(v4 + 72))(v21[0], L"Attributes", &v19);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
        (const char *)(unsigned int)v5);
LABEL_15:
      wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v19);
      goto LABEL_16;
    }
    *(_QWORD *)v18 = 0LL;
    v6 = v19;
    v7 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v19 + 48LL);
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v18);
    v9 = v7(v6, L"Name", v8);
    v3 = v9;
    if ( v9 >= 0 )
    {
      if ( *(_QWORD *)v18 && **(_WORD **)v18 )
      {
        v20 = 0LL;
        v12 = v21[0];
        v13 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21[0] + 128LL);
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v20);
        v15 = v13(v12, v14);
        v3 = v15;
        if ( v15 >= 0 )
        {
          v25 = 2LL;
          std::wstring::wstring(v26, v20);
          std::wstring::wstring(v27, *(_WORD **)v18);
          std::wstring::wstring(v24, *(_WORD **)v18);
          std::wstring::wstring(v23, v20);
          MagnifierSpeech::VoiceList::GetLegacyDisplayName(v28, v23, v24);
          v16 = MagnifierSpeech::VoiceInfo::VoiceInfo((__int64)v22, (__int64)&v25);
          MagnifierSpeech::AppendVoice(a1[2], v16);
          MagnifierSpeech::VoiceInfo::~VoiceInfo((void **)&v25);
          std::wstring::_Tidy_deallocate(v23);
          std::wstring::_Tidy_deallocate(v24);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v20);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v18);
          wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v19);
          v3 = 0;
          goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
          (const char *)(unsigned int)v15);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v20);
        goto LABEL_14;
      }
      v3 = -2147024809;
      v10 = 2147942487LL;
      v11 = 249LL;
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 248LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)v10);
LABEL_14:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v18);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF4,
    (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
    (const char *)(unsigned int)v2);
LABEL_16:
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(v21);
  return v3;
}
