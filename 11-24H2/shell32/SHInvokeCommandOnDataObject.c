/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x18053D988
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802DD110 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800E9844 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x18025A2C8 (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(
        const WCHAR *pszPath,
        struct IShellFolder *a2,
        struct IDataObject *a3,
        __int64 a4,
        struct _IDA *a5)
{
  UINT v6; // ebx
  int v7; // esi
  struct _IDA *v8; // rdi
  const void *v9; // rcx
  const struct _ITEMID_CHILD **v10; // r14
  unsigned int cidl; // eax
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  __int64 v13; // rcx
  struct tagSTGMEDIUM v15; // [rsp+50h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  memset(&v15, 0, sizeof(v15));
  v6 = 0;
  a5 = 0LL;
  v7 = SHGetItemArrayFromDataObj(a3, &v15, &a5);
  if ( v7 >= 0 )
  {
    v8 = a5;
    ppv = 0LL;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)a5 + a5->aoffset[0]),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv) >= 0 )
    {
      v10 = (const struct _ITEMID_CHILD **)LocalAlloc(0x40u, 8LL * v8->cidl);
      if ( v10 )
      {
        cidl = v8->cidl;
        if ( v8->cidl )
        {
          do
          {
            IDListPtr = IDA_GetIDListPtr(v8, v6);
            v13 = v6++;
            v10[v13] = IDListPtr;
            cidl = v8->cidl;
          }
          while ( v6 < v8->cidl );
        }
        v7 = _InvokeCommandOnChildIDs(pszPath, 0, ppv, v10, cidl);
        LocalFree(v10);
      }
      else
      {
        v7 = -2147024882;
      }
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    ReleaseStgMediumHGLOBAL(v9, &v15);
  }
  return (unsigned int)v7;
}
