/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEAJ$$QEA_N@Z
 *     ??$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$QEA_N@Z
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@CIconCache@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, int a2, UINT a3, int a4, HICON *phiconLarge)
{
  CIconCache *v7; // r12
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int v10; // r14d
  int v11; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // rsi
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // r15
  unsigned int v17; // esi
  UINT v18; // r14d
  int IconFromPidl; // eax
  const WCHAR *v20; // r12
  void **v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  CIconCache *v24; // rcx
  UINT v25; // eax
  UINT v26; // ecx
  UINT IconW; // eax
  const unsigned __int16 *v28; // rdx
  const WCHAR *v29; // rcx
  UINT v30; // eax
  UINT v31; // ecx
  struct IImageList2 **v32; // rax
  CIconCache *v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  CIconCache *v36; // rcx
  __int64 v37; // r9
  const WCHAR *ExtensionW; // rax
  int v39; // esi
  __int64 v40; // rcx
  HICON v41; // rsi
  _RTL_CRITICAL_SECTION *v42; // rax
  __int64 v43; // rcx
  _RTL_CRITICAL_SECTION *v44; // rax
  char v46[4]; // [rsp+30h] [rbp-D0h] BYREF
  UINT nIconSize; // [rsp+34h] [rbp-CCh] BYREF
  UINT v48; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v49; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v50[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszIconFile[2]; // [rsp+58h] [rbp-A8h] BYREF
  CIconCache *v52; // [rsp+68h] [rbp-98h]
  HICON v53; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR pszPath; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v55[42]; // [rsp+80h] [rbp-80h] BYREF

  nIconSize = a3;
  LODWORD(v53) = a2;
  v7 = this;
  v52 = this;
  *phiconLarge = 0LL;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v55,
    (__int64)"ExtractIconW");
  v55[0] = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)v55);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  EnterCriticalSection(v9);
  _InterlockedIncrement((volatile signed __int32 *)v7 + 18);
  v10 = -2147467259;
  v11 = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)DSA_GetItemPtr(*((HDSA *)v7 + 5), a2);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    ++g_fPausedExtracting;
  }
  *(_OWORD *)v50 = 0LL;
  *(_OWORD *)pszIconFile = 0LL;
  if ( ItemPtr )
  {
    v11 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v50, *((struct _HashTable ***)v7 + 7), ItemPtr);
    v10 = v11;
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v14);
  v16 = v50[1];
  v17 = LOWORD(v50[0]);
  if ( v10 < 0 )
  {
    v18 = nIconSize;
    goto LABEL_36;
  }
  v15 = ((__int64)v50[0] & 3) - 1;
  if ( ((__int64)v50[0] & 3) == 1 )
  {
    if ( v50[1] )
    {
      pszPath = 0LL;
      v20 = pszIconFile[1];
      if ( !pszIconFile[1] )
      {
        goto LABEL_24;
      }
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
      if ( (int)_AllocString<CTCoAllocPolicy>(v23, v22, v20, (char **)v21) >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
      }
      if ( pszPath && (unsigned int)CIconCache::_IsCaseSensitiveFolder(v24, pszPath) )
      {
        v25 = CRecoveryTable::ConvertREtoGIL(v17);
        v48 = v25;
        v26 = v25;
        if ( a4 )
        {
          v25 |= 0x100u;
          v48 = v25;
          v26 = v25;
        }
        if ( (v17 & 0x80u) == 0 )
        {
          v25 = v26 | 8;
          v48 = v26 | 8;
        }
        v18 = nIconSize;
        IconW = SHDefExtractIconW(v20, (int)pszIconFile[0], v25, phiconLarge, 0LL, nIconSize);
        v29 = v20;
      }
      else
      {
LABEL_24:
        v30 = CRecoveryTable::ConvertREtoGIL(v17);
        v48 = v30;
        v31 = v30;
        if ( a4 )
        {
          v30 |= 0x100u;
          v48 = v30;
          v31 = v30;
        }
        if ( (v17 & 0x80u) == 0 )
        {
          v30 = v31 | 8;
          v48 = v31 | 8;
        }
        v18 = nIconSize;
        IconW = SHDefExtractIconW(v16, (int)pszIconFile[0], v30, phiconLarge, 0LL, nIconSize);
        v29 = v16;
      }
      v46[0] = 0;
      v11 = IconW;
      nIconSize = IconW;
      v49 = LoggingUtil::CensorFilePath(v29, v28);
      IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const *,int &,unsigned int &,long &,bool>(
        &v49,
        (int *)pszIconFile,
        &v48,
        &nIconSize,
        v46);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
      v7 = v52;
    }
    else
    {
      v18 = nIconSize;
    }
    if ( a4 )
    {
      goto LABEL_36;
    }
    if ( v11 != 1 )
    {
      goto LABEL_38;
    }
    goto LABEL_33;
  }
  v15 = ((__int64)v50[0] & 3) - 2;
  v18 = nIconSize;
  if ( ((__int64)v50[0] & 3) == 2 )
  {
    if ( !v50[1] )
    {
      goto LABEL_36;
    }
    IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v50[1], WORD1(pszIconFile[0]), phiconLarge, nIconSize, a4);
    goto LABEL_12;
  }
  if ( ((__int64)v50[0] & 3) == 3 )
  {
LABEL_33:
    v32 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v15);
    v11 = CIconCache::ExtractFromOtherImagelist(v33, *v32, (unsigned int)v53, v34, phiconLarge);
    if ( v11 >= 0 )
    {
      goto LABEL_36;
    }
    v35 = Global_WindowsStorage_Untyped_rgshil(v15);
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(
                     v36,
                     *(struct IImageList2 **)(v35 + 8),
                     (unsigned int)v53,
                     v37,
                     phiconLarge);
LABEL_12:
    v11 = IconFromPidl;
  }
LABEL_36:
  if ( v11 == 1 )
  {
    v11 = -2147467259;
  }
LABEL_38:
  if ( v11 >= 0 )
  {
    v53 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      &v53,
      0LL);
    v11 = ApplyIconStamp(*phiconLarge, v17, &v53);
    if ( v11 < 0 )
    {
      DestroyIcon(*phiconLarge);
      *phiconLarge = 0LL;
    }
    else
    {
      v41 = v53;
      if ( v53 )
      {
        DestroyIcon(*phiconLarge);
        v53 = 0LL;
        *phiconLarge = v41;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&v53);
  }
  else if ( !a4 )
  {
    if ( (v17 & 3) != 1
      || LODWORD(pszIconFile[0])
      || (v17 & 0x80u) == 0
      || (ExtensionW = PathFindExtensionW(v16), v39 = -15, CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) != 2) )
    {
      v39 = -2;
    }
    v11 = SHDefExtractIconW(L"imageres.dll", v39, 0, phiconLarge, 0LL, v18);
    nIconSize = v11;
    v46[0] = 1;
    LODWORD(v53) = 0;
    v48 = v39;
    IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const (&)[13],int,int,long &,bool>(
      v40,
      (int *)&v48,
      (int *)&v53,
      (int *)&nIconSize,
      v46);
    if ( v11 >= 0 )
    {
      v11 = 1;
    }
  }
  v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v15);
  EnterCriticalSection(v42);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v50, *((struct _HashTable ***)v7 + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    --g_fPausedExtracting;
  }
  CIconCache::Release(v7);
  v44 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v43);
  LeaveCriticalSection(v44);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v55, v11);
  IconCacheTelemetry::ExtractIconW::~ExtractIconW((IconCacheTelemetry::ExtractIconW *)v55);
  return (unsigned int)v11;
}
