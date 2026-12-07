/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z
 * Callers:
 *     _lambda_058dc74540245a9114b8bdb39be5b82d_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3,
        struct IVirtualDesktopCollection *a4)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rax
  struct IVirtualDesktop *v11; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int (__fastcall *v20)(struct IVirtualDesktopCollection *, __int128 *, __int64 *); // rbx
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  __int128 v22; // [rsp+28h] [rbp-30h] BYREF
  __int128 v23; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)a2 + 200LL))(a2, &v22);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v21 = 0LL;
    v14 = v22 - 0x4CF966F2C2DDEA68LL;
    if ( (_QWORD)v22 == 0x4CF966F2C2DDEA68LL )
    {
      v14 = *((_QWORD *)&v22 + 1) + 0x534404FF02E49B7ELL;
    }
    if ( !v14 )
    {
      return 0LL;
    }
    v15 = v22 - 0x4AB24DE3BB64D5B7LL;
    if ( (_QWORD)v22 == 0x4AB24DE3BB64D5B7LL )
    {
      v15 = *((_QWORD *)&v22 + 1) + 0x235851FE89248358LL;
    }
    if ( !v15 )
    {
      return 0LL;
    }
    v16 = v22 - 0x45D551C0B4620C71LL;
    if ( (_QWORD)v22 == 0x45D551C0B4620C71LL )
    {
      v16 = *((_QWORD *)&v22 + 1) + 0xC8183C556F22755LL;
    }
    if ( !v16 )
    {
      return 0LL;
    }
    v17 = v22 - *(_QWORD *)&GUID_NULL.Data1;
    if ( (_QWORD)v22 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v17 = *((_QWORD *)&v22 + 1) - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v17 )
    {
      v19 = v22 - 0x4658059A45DB96FFLL;
      if ( (_QWORD)v22 == 0x4658059A45DB96FFLL )
      {
        v19 = *((_QWORD *)&v22 + 1) - 0x1012647F7CCD4687LL;
      }
      if ( v19 )
      {
        v20 = *(int (__fastcall **)(struct IVirtualDesktopCollection *, __int128 *, __int64 *))(*(_QWORD *)a4 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( v20(a4, &v22, &v21) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          return 0LL;
        }
        v13 = v21;
      }
    }
    if ( v13 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      212LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v8);
  }
  v23 = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v23);
  if ( v9 < 0 )
  {
    v18 = 228LL;
  }
  else
  {
    v10 = v23 - 0x4658059A45DB96FFLL;
    if ( (_QWORD)v23 == 0x4658059A45DB96FFLL )
    {
      v10 = *((_QWORD *)&v23 + 1) - 0x1012647F7CCD4687LL;
    }
    v11 = 0LL;
    if ( v10 )
    {
      v11 = a3;
    }
    v9 = CVirtualDesktopVisibilityPolicy::MoveViewToDesktopIfAllowed(this, a2, v11, 0LL);
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v18 = 234LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
