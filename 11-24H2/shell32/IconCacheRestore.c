/*
 * XREFs of IconCacheRestore @ 0x1801E8B04
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x180303DE0 (SHELL32_IconCacheRestore.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x180075528 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800755B4 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075678 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x180076AB8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??1LoadCache@IconCacheTelemetry@@QEAA@XZ @ 0x180076B14 (--1LoadCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800F0218 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1801536DC (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x180193EEC (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x1801B2104 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$IconCache_RestoreResult@_NAEA_NAEAJ@IconCacheTelemetry@@SAX$$QEA_NAEA_NAEAJ@Z @ 0x1802BC6B8 (--$IconCache_RestoreResult@_NAEA_NAEAJ@IconCacheTelemetry@@SAX$$QEA_NAEA_NAEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IconCacheRestore(unsigned int a1)
{
  unsigned int v2; // edi
  int v3; // ebx
  CIconCache *v4; // rcx
  bool v6; // [rsp+28h] [rbp-E0h] BYREF
  char v7; // [rsp+29h] [rbp-DFh] BYREF
  int v8; // [rsp+2Ch] [rbp-DCh] BYREF
  IStream *ppstm; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[42]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v11,
    (__int64)"LoadCache");
  v11[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v11);
  v2 = 0;
  v3 = 0;
  v8 = 0;
  if ( !GetSystemMetrics(67) )
  {
    ppstm = 0LL;
    if ( GetIconCachePath(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
    {
      memset_0(pv, 0, 0x48uLL);
      if ( IStream_Read(ppstm, pv, 0x48u) >= 0
        && _ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
        && (int)CIconCache::ReadLocations(v4, ppstm) >= 0
        && (int)CIconCache::SetImageListSize(v4) >= 0 )
      {
        v2 = 1;
      }
      else
      {
        v3 = -2147467259;
        v8 = -2147467259;
        CIconCache::ResetContent(v4);
      }
      ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    }
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11, v3);
  v7 = v2;
  v6 = GetSystemMetrics(67) != 0;
  IconCacheTelemetry::IconCache_RestoreResult<bool,bool &,long &>(&v7, &v6, &v8);
  IconCacheTelemetry::LoadCache::~LoadCache((IconCacheTelemetry::LoadCache *)v11);
  return v2;
}
