/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18038FAFC
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x18038E3BC (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA0C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800C17F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800C3090 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     CoTaskMemFree_0 @ 0x1801126A9 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        unsigned __int16 **a2,
        LPVOID *a3,
        unsigned __int8 *a4,
        const WCHAR *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  char *v8; // rcx
  void *v9; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  int PackageFullNameFromAppId; // eax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+30h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  struct IPropertyStore *v22; // [rsp+68h] [rbp+10h] BYREF

  v8 = (char *)pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  pv = 0LL;
  v15 = ParseAppUserModelId(v8, 0LL, (unsigned __int16 **)&pv);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      PackageFullNameFromAppId = _AllocString<CTCoAllocPolicy>(v14, v13, (const WCHAR *)a7, a2);
    }
    else
    {
      if ( a6 )
      {
        lpVtbl = a6->lpVtbl;
        v22 = a6;
        ((void (*)(void))lpVtbl->AddRef)();
        v20 = 21;
        v19 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)&v22, &v19, a2);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v22);
        if ( v15 >= 0 )
          goto LABEL_9;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = pv;
LABEL_10:
      CoTaskMemFree_0(v9);
      return (unsigned int)v15;
    }
LABEL_9:
    *a4 = a8;
    *a3 = pv;
    goto LABEL_10;
  }
  return (unsigned int)v15;
}
