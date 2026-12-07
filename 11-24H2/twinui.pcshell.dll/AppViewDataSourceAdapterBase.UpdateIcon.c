/*
 * XREFs of ?UpdateIcon@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateInstance@AppViewIconFactory@@SAJPEAUIApplicationView@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall AppViewDataSourceAdapterBase::UpdateIcon(
        AppViewDataSourceAdapterBase *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        const struct _GUID *a3)
{
  struct IApplicationViewIconLoader *v6; // rdx
  __int64 (__fastcall *v7)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, void **); // rdi
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 (__fastcall **v14)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, HSTRING, void **); // r14
  const WCHAR *v19; // rsi
  unsigned int v20; // eax
  UINT32 v21; // edx
  HRESULT v22; // eax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  int v25; // eax
  void *v26; // [rsp+20h] [rbp-60h] BYREF
  void *v27; // [rsp+28h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR sourceString[3]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v26 = 0LL;
  v6 = (struct IApplicationViewIconLoader *)*((_QWORD *)this + 5);
  if ( !v6 )
  {
    if ( !*((_QWORD *)this + 6) )
    {
      goto LABEL_10;
    }
    v27 = 0LL;
    v7 = **a2;
    if ( v7 == CWin32ApplicationView::QueryInterface )
    {
      CWin32ApplicationView::QueryInterface(
        (CWin32ApplicationView *)a2,
        &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
        &v27);
    }
    else
    {
      v7((CWin32ApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v27);
    }
    if ( v27 )
    {
      v28 = 0LL;
      v8 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v27 + 24LL))(v27, &v28);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          319LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v8,
          (int)v26);
      }
      v9 = *((_QWORD *)this + 6);
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v9 + 48LL);
      v26 = 0LL;
      v11 = v10(v9, (unsigned int)v28, &v26);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          320LL,
          (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
          (const char *)(unsigned int)v11,
          (int)v26);
      }
LABEL_8:
      if ( v27 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_10;
    }
    sourceString[0] = 0LL;
    v14 = *a2;
    v15 = -1LL;
    sourceString[1] = (PCWSTR)-1LL;
    sourceString[2] = (PCWSTR)-1LL;
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), PCWSTR *))v14[17])(
            a2,
            sourceString);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        325LL,
        (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
        (const char *)(unsigned int)v16,
        (int)v26);
    }
    v17 = *((_QWORD *)this + 6);
    v18 = *(__int64 (__fastcall **)(__int64, HSTRING, void **))(*(_QWORD *)v17 + 56LL);
    v26 = 0LL;
    string = 0LL;
    v19 = sourceString[0];
    do
    {
      ++v15;
    }
    while ( sourceString[0][v15] );
    if ( v15 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_25:
      wil::details::in1diag3::Throw_Hr(
        v13,
        330LL,
        (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
        (const char *)(unsigned int)v12,
        (int)v26);
    }
    v20 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
    v21 = v20 - 1;
    if ( (unsigned int)v15 < v20 )
    {
      v21 = v15;
    }
    v22 = WindowsCreateStringReference(v19, v21, &hstringHeader, &string);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
    }
    else
    {
      v23 = v18(v17, string, &v26);
      v24 = retaddr;
      if ( v23 >= 0 )
      {
        if ( sourceString[0] )
        {
          CoTaskMemFree((LPVOID)sourceString[0]);
        }
        goto LABEL_8;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v24,
      326LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v23,
      (int)v26);
  }
  v26 = 0LL;
  v25 = AppViewIconFactory::CreateInstance((struct IApplicationView *)a2, v6, a3, &v26);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      311LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
      (const char *)(unsigned int)v25,
      (int)v26);
  }
LABEL_10:
  v12 = (*(__int64 (__fastcall **)(const struct _GUID *, void *))(*(_QWORD *)&a3->Data1 + 96LL))(a3, v26);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    goto LABEL_25;
  }
  if ( v26 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
  }
}
