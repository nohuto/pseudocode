/*
 * XREFs of ?FindLayout@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentCollection@TargetedContent@Services@Windows@@PEAUHSTRING__@@PEAUITargetedContentIdAliasStore@Internal@567@@Z
 * Callers:
 *     ?ProcessContainer@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentContainer@TargetedContent@Services@Windows@@PEAUHSTRING__@@PEAUITargetedContentIdAliasStore@Internal@567@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::FindLayout(
        HSTRING *this,
        struct Windows::Services::TargetedContent::ITargetedContentCollection *a2,
        HSTRING a3,
        struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *a4)
{
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING *); // rdi
  int v22; // eax
  __int64 (__fastcall *v23)(struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *, PVOID, HSTRING, HSTRING); // rdi
  HSTRING v24; // rbx
  HSTRING_HEADER *v25; // rax
  int v26; // eax
  int v27; // [rsp+20h] [rbp-39h]
  _BYTE v28[8]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  __int64 v30; // [rsp+40h] [rbp-19h] BYREF
  __int64 v31; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER v32; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v7 = *(_QWORD *)a2;
  v31 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentCollection *, __int64 *))(v7 + 80))(
         a2,
         &v31);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      317LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v8,
      v27);
  }
  v28[0] = 0;
  v9 = v31;
  v10 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v31 + 64LL);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&off_1800DD7E8);
  v12 = v10(v9, v11[1].Reserved.Reserved1, v28);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      320LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v12,
      v27);
  }
  if ( v28[0] )
  {
    v30 = 0LL;
    v13 = v31;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v31 + 48LL);
    v30 = 0LL;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&off_1800DD7E8);
    v16 = v14(v13, v15[1].Reserved.Reserved1, &v30);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        324LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v16,
        v27);
    }
    v17 = v30;
    v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 64LL);
    WindowsDeleteString(*this);
    *this = 0LL;
    v19 = v18(v17, this);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        325LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v19,
        v27);
    }
    string = 0LL;
    v20 = v30;
    v21 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v22 = v21(v20, &string);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        328LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v22,
        v27);
    }
    v23 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *, PVOID, HSTRING, HSTRING))(*(_QWORD *)a4 + 48LL);
    v24 = string;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_1800DD7E0);
    v26 = v23(a4, v25[1].Reserved.Reserved1, a3, v24);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        329LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v26,
        v27);
    }
    WindowsDeleteString(string);
    string = 0LL;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v30);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v31);
}
