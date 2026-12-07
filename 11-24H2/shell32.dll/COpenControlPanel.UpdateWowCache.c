/*
 * XREFs of ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?IsOS_OS_WOW6432@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COpenControlPanel::UpdateWowCache(COpenControlPanel *this, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  struct IEnumIDList *v7; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  struct IShellFolder2 *v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    v5 = *((_DWORD *)this + 10) | a2;
    v9 = 0LL;
    v7 = 0LL;
    v4 = CPL_EnumObjects(v5, (LPVOID *)&v9, &v7);
    if ( !v4 )
    {
      pidl = 0LL;
      v10 = 0;
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, int *))v7->lpVtbl->Next)(
                 v7,
                 1LL,
                 &pidl,
                 &v10) )
      {
        ILFree(pidl);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v9->lpVtbl->Release)(v9);
      ((void (__fastcall *)(struct IEnumIDList *))v7->lpVtbl->Release)(v7);
    }
  }
  return v4;
}
