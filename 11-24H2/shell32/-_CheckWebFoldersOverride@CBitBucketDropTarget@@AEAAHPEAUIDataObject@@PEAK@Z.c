/*
 * XREFs of ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1803E2EB4
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E1300 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x1803E03D8 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     DataObj_GetHIDA @ 0x1805322A8 (DataObj_GetHIDA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketDropTarget::_CheckWebFoldersOverride(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-40h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*((_BYTE *)this + 68) & 2) != 0 )
  {
    memset(&v12, 0, sizeof(v12));
    HIDA = DataObj_GetHIDA(a2, &v12);
    if ( HIDA )
    {
      v7 = (const ITEMIDLIST *)(HIDA + *(unsigned int *)(HIDA + 4));
      if ( v7 )
      {
        ppv = 0LL;
        if ( SHBindToFolderIDListParent(0LL, v7, &GUID_0000010c_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
        {
          rguid1 = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *))(*(_QWORD *)ppv + 24LL))(ppv, &rguid1) >= 0
            && IsEqualGUID(&rguid1, &CLSID_WebFolders) )
          {
            if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___5(v8, 0LL, (const WCHAR *)0x2707) == 7 )
              *a3 = 0;
            else
              v3 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      ReleaseStgMediumHGLOBAL(v6, &v12);
    }
  }
  return v3;
}
