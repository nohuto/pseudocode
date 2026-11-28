/*
 * XREFs of ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180462350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180158B98 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenPowershellAsAdmin::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int CanonicalCommand; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 1;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  CanonicalCommand = GetCanonicalCommand(
                       L"Windows.v2.Powershell",
                       &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                       (void **)&punk);
  v9 = CanonicalCommand;
  if ( CanonicalCommand < 0 )
  {
    v10 = (unsigned int)CanonicalCommand;
    v11 = 249LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\runascmd.cpp", (const char *)v10);
    goto LABEL_6;
  }
  IUnknown_SetSite(punk, *(this - 1));
  v9 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))punk->lpVtbl[2].AddRef)(
         punk,
         a2,
         a3,
         a4);
  IUnknown_SetSite(punk, 0LL);
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 255LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v9;
}
