/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     SaveTopViewSettings
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ViewEqualsViewSettings_Grouping(IUnknown *punk, struct ITopViewDescription *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+2Ch] [rbp-44h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  GUID v13; // [rsp+48h] [rbp-28h] BYREF
  DWORD v14; // [rsp+58h] [rbp-18h]

  pid = PKEY_Null.pid;
  v14 = PKEY_Null.pid;
  lpVtbl = punk->lpVtbl;
  v4 = 0;
  v10 = 0;
  fmtid = PKEY_Null.fmtid;
  v9 = 0;
  QueryInterface = lpVtbl[6].QueryInterface;
  v13 = PKEY_Null.fmtid;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(punk, &fmtid, &v10);
  ppv = 0LL;
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty((__int64)a2, (__int64)ppv, (__int64)&v13, (__int64)&v9);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (unsigned int)operator==((__int64)&fmtid, (__int64)&v13)
    && ((unsigned int)operator==((__int64)&fmtid, (__int64)&PKEY_Null) || v10 == v9) )
  {
    return 1;
  }
  return v4;
}
