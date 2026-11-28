/*
 * XREFs of ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x18005A3C8
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x1800576CC (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D8EEC (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR StringRawBuffer; // rax
  struct IShellLinkW *v17; // rax
  __int64 *v19; // [rsp+30h] [rbp-20h] BYREF
  __int16 v20; // [rsp+38h] [rbp-18h] BYREF
  PCWSTR v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  string = (HSTRING)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&ppv, &v19);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = *v19;
      v20 = 11;
      LOWORD(v21) = -1;
      v8 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(v10 + 48))(
             v19,
             &PKEY_AppUserModel_IsDestListSeparator,
             &v20);
      v6 = v8;
      if ( v8 >= 0 )
      {
        string = 0LL;
        v11 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v12 = v11(a2, &string);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v14 = (__int64)v19;
          v15 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v19 + 48);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v20 = 31;
          v21 = StringRawBuffer;
          v12 = v15(v14, &PKEY_AppUserModel_DestListProvidedGroupName, &v20);
          v6 = v12;
          if ( v12 >= 0 )
          {
            v17 = (struct IShellLinkW *)ppv;
            ppv = 0LL;
            *a3 = v17;
            WindowsDeleteString(string);
            string = 0LL;
            v6 = 0;
            goto LABEL_16;
          }
          v13 = 229LL;
        }
        else
        {
          v13 = 228LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v12);
        WindowsDeleteString(string);
        string = 0LL;
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v6;
      }
      v9 = 224LL;
    }
    else
    {
      v9 = 222LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
  v7 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
