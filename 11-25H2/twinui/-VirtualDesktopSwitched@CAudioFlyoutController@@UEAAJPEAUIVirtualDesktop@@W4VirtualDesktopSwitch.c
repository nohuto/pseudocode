/*
 * XREFs of ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x18035CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B8C (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CC8D4 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801E166C (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18027A14C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035CA20 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAudioFlyoutController::VirtualDesktopSwitched(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  unsigned int v5; // ebx
  int (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  _TP_TIMER *v9; // rcx
  int v10; // eax
  int v11; // esi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  HSTRING v16; // rax
  _TP_TIMER *v17; // rcx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v19; // rdx
  __int64 v20; // r8
  PCWSTR v21; // rax
  const WCHAR *v22; // rdx
  __int64 v23; // r8
  __int64 *v25; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v29; // [rsp+50h] [rbp-20h] BYREF
  PCNZWCH v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  __int64 v32; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v34; // [rsp+A8h] [rbp+38h] BYREF
  PCNZWCH sourceString; // [rsp+B8h] [rbp+48h] BYREF

  v5 = 0;
  v34 = 0;
  v6 = *a2;
  v28 = 0LL;
  if ( (*v6)(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v28) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 56LL))(v28, &v34) < 0
    || v34 != 1 )
  {
    v10 = CAudioFlyoutController::RegisterConfirmatorHost((CAudioFlyoutController *)(a1 - 112), v7);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22C,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v10);
      v5 = v11;
      goto LABEL_35;
    }
    ppv = 0LL;
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &ppv);
    if ( !ppv )
    {
LABEL_34:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
      goto LABEL_35;
    }
    v25 = 0LL;
    v12 = *(_QWORD *)ppv;
    v25 = 0LL;
    v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 **))(v12 + 24))(
            ppv,
            &IID_IVirtualDesktopAccessibility,
            &GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6,
            &v25);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x230,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_33:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v25);
      goto LABEL_34;
    }
    sourceString = 0LL;
    v14 = *v25;
    sourceString = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64 *, PCNZWCH *))(v14 + 24))(v25, &sourceString);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x233,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_32:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&sourceString);
      goto LABEL_33;
    }
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
      &string,
      sourceString);
    v16 = string;
    if ( !string )
    {
LABEL_31:
      Windows::Internal::String::~String(&string);
      goto LABEL_32;
    }
    v17 = *(_TP_TIMER **)(a1 + 152);
    if ( v17 )
    {
      SetThreadpoolTimer(v17, 0LL, 0, 0);
      v16 = string;
    }
    *(_BYTE *)(a1 + 49) = 0;
    if ( a3 == 1 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v16, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  (__int64)&v30,
                  (HINSTANCE)&_ImageBase,
                  14117LL,
                  StringRawBuffer) >= 0 )
      {
        v19 = v30;
        v30 = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v29,
          v19);
        if ( v29 )
        {
          LOBYTE(v20) = 1;
          (*(void (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 128) + 104LL))(
            *(_QWORD *)(a1 + 128),
            v29,
            v20);
        }
        Windows::Internal::String::~String(&v29);
      }
    }
    else
    {
      if ( a3 != 2 )
      {
        (*(void (__fastcall **)(_QWORD, HSTRING, _QWORD))(**(_QWORD **)(a1 + 128) + 104LL))(
          *(_QWORD *)(a1 + 128),
          v16,
          0LL);
        goto LABEL_30;
      }
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v21 = WindowsGetStringRawBuffer(v16, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  (__int64)&v30,
                  (HINSTANCE)&_ImageBase,
                  14118LL,
                  v21) >= 0 )
      {
        v22 = v30;
        v30 = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v29,
          v22);
        if ( v29 )
        {
          LOBYTE(v23) = 1;
          (*(void (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 128) + 104LL))(
            *(_QWORD *)(a1 + 128),
            v29,
            v23);
        }
        Windows::Internal::String::~String(&v29);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
LABEL_30:
    CAudioFlyoutController::StartTimer((CAudioFlyoutController *)(a1 - 112));
    goto LABEL_31;
  }
  v8 = *(_QWORD *)(a1 + 128);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
    v9 = *(_TP_TIMER **)(a1 + 152);
    if ( v9 )
      SetThreadpoolTimer(v9, 0LL, 0, 0);
  }
LABEL_35:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
  return v5;
}
