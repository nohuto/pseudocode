/*
 * XREFs of ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopWallpaper::s_ReadShellItemArrayFromStream(struct IStream *a1, struct IShellItemArray **a2)
{
  HRESULT v4; // ebx
  int Instance; // eax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-20h] BYREF

  pclsid = 0LL;
  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 >= 0 )
  {
    if ( _(&pclsid, &CLSID_ShellItemArray) )
    {
      Instance = CShellItemArray_CreateInstance(0LL, (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (__int64)a2);
    }
    else if ( _(&pclsid, &CLSID_ShellItemArrayAsCollection) )
    {
      Instance = CShellItemArrayAsCollection_CreateInstance(
                   0LL,
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)a2);
    }
    else if ( _(&pclsid, &CLSID_ShellItemArrayAsVirtualizedObjectArray) )
    {
      Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(
                   0LL,
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)a2);
    }
    else
    {
      if ( !_(&pclsid, &CLSID_ShellItemArrayWithCommonParent) )
      {
        return (unsigned int)-2147467259;
      }
      Instance = CShellItemArrayWithCommonParent_CreateInstance(
                   0LL,
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)a2);
    }
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2;
      v8 = 0LL;
      v4 = (**v6)(v6, &GUID_00000109_0000_0000_c000_000000000046, &v8);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v8 + 40LL))(v8, a1);
      }
    }
  }
  return (unsigned int)v4;
}
