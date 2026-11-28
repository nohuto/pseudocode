/*
 * XREFs of ?DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18039E238
 * Callers:
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x18039F784 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetChildIDList(struct IDataObject *a1, struct _ITEMID_CHILD **a2)
{
  int v3; // ebx
  const void *v4; // rcx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    v6 = 0LL;
    memset(&v7, 0, sizeof(v7));
    v3 = SHGetItemArrayFromDataObj(a1, &v7, &v6);
    if ( v3 >= 0 )
    {
      if ( v6->cidl == 1 )
        v3 = SHILCloneFirst((const ITEMIDLIST *)((char *)v6 + v6[1].cidl), a2);
      else
        v3 = -2147024809;
      ReleaseStgMediumHGLOBAL(v4, &v7);
    }
  }
  return (unsigned int)v3;
}
