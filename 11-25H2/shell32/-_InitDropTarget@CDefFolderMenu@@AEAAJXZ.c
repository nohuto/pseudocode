/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801B9FCC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18026DE48 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v2; // rdi
  HRESULT v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetItemFromDataObject(
           *((IDataObject **)this + 16),
           DOGIF_DEFAULT,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CF,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v4);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v5;
    }
    v12 = 0;
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, &v12) )
    {
      v5 = -2147020546;
      goto LABEL_10;
    }
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           v2);
    if ( v6 < 0 )
    {
      v5 = v6;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  v7 = (__int64 *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    v8 = *v7;
    v9 = *((_QWORD *)this + 20);
    if ( *((_DWORD *)this + 60) )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, _QWORD, char *))(v8 + 80))(
             v7,
             v9,
             1LL,
             *((_QWORD *)this + 29),
             &GUID_00000122_0000_0000_c000_000000000046,
             0LL,
             v2);
      if ( v5 >= 0 )
        return 0LL;
      v10 = 1504LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, char *))(v8 + 64))(
             v7,
             v9,
             &GUID_00000122_0000_0000_c000_000000000046,
             v2);
      if ( v5 >= 0 )
        return 0LL;
      v10 = 1508LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  return 2147500037LL;
}
