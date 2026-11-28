/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x1800576CC
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800869A0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x18005787C (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x18005A3C8 (-CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  struct IShellLinkW *v10; // rcx
  struct IShellLinkW *v12; // rcx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v17; // [rsp+48h] [rbp+28h] BYREF
  struct IShellLinkW *v18; // [rsp+58h] [rbp+38h] BYREF

  v17 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v17 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v8 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v18);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v8);
      v12 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
      }
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v18->lpVtbl->QueryInterface)(
             v18,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF7,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v9);
      v10 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(struct IShellLinkW *))v10->lpVtbl->Release)(v10);
      }
    }
    return v7;
  }
  if ( v17 == 1 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v14 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(v13, a2, &v18);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v18->lpVtbl->QueryInterface)(
              v18,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v14;
      if ( v14 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        return v7;
      }
      v15 = 253LL;
    }
    else
    {
      v15 = 252LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_20;
  }
  return 2147500033LL;
}
