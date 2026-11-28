/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802E02B4
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x1802F7DB0 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802E01C8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x1802E7C98 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v5; // rdi
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v13[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp+150h] BYREF

  pv = 0LL;
  v12 = 0;
  v5 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate(a3, &v12) == 1 )
  {
    if ( (unsigned int)HasRepeatedFileExtensions(a1) )
    {
      v11 = 0LL;
      if ( (int)SplitFileNameAndExtension(v5, 0LL, v13, 255LL, &v11) >= 0 )
      {
        LoadNameTemplate(2LL, v14, 260LL);
        if ( (int)BuildName(v13, v11, v14, 1, 255, (unsigned __int16 **)&pv) >= 0 )
          v5 = (const unsigned __int16 *)pv;
      }
    }
  }
  ppv = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_FileOperation, 0LL, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v6 >= 0 )
  {
    v7 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
      v7 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v7);
    v6 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, const unsigned __int16 *))(*(_QWORD *)ppv + 104LL))(
           ppv,
           a1,
           v5);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
