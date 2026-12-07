/*
 * XREFs of Printers_RegisterWindowW
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, unsigned int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  BOOL v9; // edi
  HWND v10; // rcx
  HWND *v12; // [rsp+20h] [rbp-68h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-58h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  pidl = 0LL;
  if ( a1 && *a1 )
  {
    LOWORD(v12) = 0;
    v8 = CoInitializeEx(0LL, 6u);
    v9 = (int)ParsePrinterNameEx((__int64)a1, (__int64)&pidl, 1LL, a2, (__int64)v12) >= 0;
    if ( v8 >= 0 )
    {
      CoUninitialize();
    }
  }
  else
  {
    pidl = SHCloneSpecialIDList(0LL, 4, 0);
    v9 = pidl != 0LL;
  }
  if ( v9 )
  {
    v14 = 0LL;
    Stub_GetPosition(0LL, 0LL, &v14);
    Stub_EnsureUniqueStubWithParent(v10, pidl, 1, v14, a4);
    if ( *a4 )
    {
      *a3 = 1LL;
    }
    ILFree(pidl);
  }
  return v9;
}
