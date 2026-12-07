/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z
 * Callees:
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v5; // rdi
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  void **ppv; // [rsp+20h] [rbp-E0h]
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[512]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+250h] [rbp+150h] BYREF

  pv = 0LL;
  v13 = 0;
  v5 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate((__int64)a3, (__int64)&v13) == 1
    && HasRepeatedFileExtensions(a1) )
  {
    v12 = 0LL;
    if ( (int)SplitFileNameAndExtension((__int64)v5, 0LL, (__int64)v14, 255LL, (__int64)&v12) >= 0 )
    {
      LoadNameTemplate(2LL, (__int64)v15, 260LL);
      LODWORD(ppv) = 255;
      if ( (int)BuildName((__int64)v14, v12, (__int64)v15, 1LL, (__int64)ppv, (__int64)&pv) >= 0 )
      {
        v5 = (const unsigned __int16 *)pv;
      }
    }
  }
  v10 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_FileOperation, 0LL, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &v10);
  if ( v6 >= 0 )
  {
    v7 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
    {
      v7 = 270532680;
    }
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v7);
    v6 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, const unsigned __int16 *))(*(_QWORD *)v10 + 104LL))(
           v10,
           a1,
           v5);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v10 + 168LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
