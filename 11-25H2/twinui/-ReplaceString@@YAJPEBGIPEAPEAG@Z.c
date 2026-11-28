/*
 * XREFs of ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1802F3110
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1802EF400 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802EF5A0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1802F2604 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1802F283C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F3BE4 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007DD0C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall ReplaceString(const unsigned __int16 *a1, int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rbx
  int v4; // edi
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]

  v3 = 0LL;
  v4 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  if ( !a1 )
    goto LABEL_5;
  v7 = wcsnlen(a1, (unsigned int)(a2 - 1));
  if ( v7 <= 0 )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, (const WCHAR *)a1, v7, v12, &v13);
  if ( v4 >= 0 )
  {
    v3 = v13;
LABEL_5:
    v10 = *a3;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v3;
    CoTaskMemFree(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v4;
}
