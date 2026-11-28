/*
 * XREFs of ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180043E60 (FindPackagesByPackageFamily.c)
 *     GetPackagesByPackageFamily @ 0x1801072D0 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180042748 (-Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180042A14 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180043694 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180043A18 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180044A48 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800469B4 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x180054498 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18009FFC0 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::_FindPackagesByPackageFamily(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  int v8; // r13d
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  bool v18; // si
  int token_information; // eax
  unsigned int LastError; // ebx
  void *v21; // r14
  const char *v22; // r9
  __int64 v23; // rdi
  int v24; // eax
  const WCHAR *v25; // r8
  int v26; // eax
  void *v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  __int64 v30; // rsi
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdi
  int v34; // r14d
  int v35; // r13d
  int v36; // eax
  int v37; // eax
  _WORD *v38; // rcx
  __int64 v39; // r10
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  _WORD *v44; // r11
  unsigned int v45; // r8d
  __int64 v46; // r9
  __int64 v47; // rdx
  _WORD *v48; // r8
  _WORD *v49; // rcx
  unsigned __int16 *v50; // rdx
  unsigned int v51; // ecx
  void *v52; // rcx
  __int64 v53; // rdx
  bool *v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+20h] [rbp-E0h]
  int v59; // [rsp+20h] [rbp-E0h]
  int v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+20h] [rbp-E0h]
  bool v62[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v63; // [rsp+38h] [rbp-C8h] BYREF
  void *v64; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v67; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  LPWSTR StringSid; // [rsp+68h] [rbp-98h] BYREF
  __int64 v70; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v71; // [rsp+78h] [rbp-88h]
  unsigned int *v72; // [rsp+80h] [rbp-80h]
  __int64 *v73; // [rsp+88h] [rbp-78h]
  __int64 v74; // [rsp+90h] [rbp-70h] BYREF
  char v75; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v76; // [rsp+A0h] [rbp-60h]
  __int64 v77[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+C0h] [rbp-40h]
  __int64 v79; // [rsp+C8h] [rbp-38h]
  __int64 v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+D8h] [rbp-28h]
  __int64 v82; // [rsp+E0h] [rbp-20h]
  __int64 v83; // [rsp+E8h] [rbp-18h]
  __int128 v84; // [rsp+F0h] [rbp-10h]
  int v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  __int64 v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v89[72]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v90; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v8 = (int)a2;
  v71 = a6;
  v76 = a7;
  v72 = a4;
  if ( !this || !(_DWORD)a2 || !a3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x87,
             (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)0x57);
  if ( *a3 )
  {
    if ( !a4 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x87,
               (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
               (const char *)0x57);
  }
  else if ( !a4 )
  {
    goto LABEL_7;
  }
  if ( !a6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x87,
             (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)0x57);
LABEL_7:
  if ( !a5 || *(_DWORD *)a5 && !a6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x87,
             (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)0x57);
  v73 = &v63;
  v63 = 0LL;
  v74 = 0LL;
  v75 = 1;
  v10 = SRCacheManager_Open(0LL, &v74);
  if ( v75 )
  {
    v11 = *v73;
    *v73 = v74;
    if ( v11 )
      SRCacheManager_Close(v11);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v10,
      (int)v54);
    v12 = 139LL;
    goto LABEL_15;
  }
  v70 = 0LL;
  v10 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v63,
          (const unsigned __int16 *)this,
          &v70);
  if ( v10 < 0 )
  {
    v12 = 142LL;
    goto LABEL_15;
  }
  if ( !v70 )
  {
    LODWORD(v64) = 0;
    if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
                         this,
                         v17,
                         &v64) != 87 )
    {
      *a3 = 0;
      *(_DWORD *)a5 = 0;
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v63, 0LL);
      return 0LL;
    }
    v10 = -2147024809;
    v12 = 148LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v10,
      (int)v54);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v63, 0LL);
    return (unsigned int)v10;
  }
  v88 = 0LL;
  memset_0(v89, 0, 0x44uLL);
  v18 = 0;
  v90 = 0LL;
  v62[0] = 0;
  v64 = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&v64, 0LL);
  LastError = token_information;
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)token_information,
      (int)v54);
    v52 = v64;
    if ( !v64 )
    {
LABEL_88:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)LastError,
        v57);
      goto LABEL_89;
    }
LABEL_87:
    Common::GlobalHeap::Free(v52);
    goto LABEL_88;
  }
  StringSid = 0LL;
  v21 = v64;
  if ( ConvertSidToStringSidW(*(PSID *)v64, &StringSid) )
  {
    v65 = 0LL;
    LastError = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v63,
                  StringSid,
                  &v65);
    if ( (LastError & 0x80000000) != 0 )
    {
      v28 = 245LL;
LABEL_104:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)LastError,
        (int)v54);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)LastError,
        v60);
      if ( StringSid )
        LocalFree(StringSid);
LABEL_110:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x160,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)LastError,
        (int)v54);
      if ( !v21 )
        goto LABEL_88;
      v52 = v21;
      goto LABEL_87;
    }
    v23 = v65;
    if ( !v65 )
      goto LABEL_36;
    v64 = 0LL;
    v24 = StateRepository::Cache::Entity::User_NoThrow::Open(
            (struct StateRepository::Cache::Manager_NoThrow *)&v63,
            v65,
            (struct StateRepository::Cache::Context_NoThrow *)&v64,
            v62);
    LastError = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v24,
        (int)v54);
      v27 = v64;
      v64 = 0LL;
      if ( !v27 )
        goto LABEL_33;
      goto LABEL_32;
    }
    v18 = v62[0];
    if ( v62[0] )
    {
      v26 = StateRepository::Cache::Entity::User_NoThrow::ContextToObject((__int64 *)&v64, &v88, v25, v23);
      LastError = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
          (const char *)(unsigned int)v26,
          (int)v54);
        v27 = v64;
        v64 = 0LL;
        if ( !v27 )
        {
LABEL_33:
          v28 = 248LL;
          goto LABEL_104;
        }
LABEL_32:
        SRCacheContext_Close(v27);
        goto LABEL_33;
      }
      v29 = v64;
      v64 = 0LL;
      if ( !v29 )
        goto LABEL_36;
    }
    else
    {
      v29 = v64;
      v64 = 0LL;
      if ( !v29 )
      {
LABEL_36:
        if ( StringSid )
          LocalFree(StringSid);
        goto LABEL_38;
      }
    }
    SRCacheContext_Close(v29);
    goto LABEL_36;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xDC,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                v22);
  if ( StringSid )
    LocalFree(StringSid);
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_110;
LABEL_38:
  if ( v21 )
    Common::GlobalHeap::Free(v21);
  if ( !v18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)0x80070490LL,
      (int)v54);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v63, 0LL);
    return 2147943568LL;
  }
  v30 = 0LL;
  v66 = 0LL;
  v67 = 0;
  v68 = 0LL;
  v31 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
          (StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v66,
          (struct StateRepository::Cache::Manager_NoThrow *)&v63,
          v70);
  LastError = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81F,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v31,
      (int)v54);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)LastError,
      v56);
    v43 = v66;
    v66 = 0LL;
    goto LABEL_84;
  }
  v78 = 0LL;
  *(_OWORD *)v77 = 0LL;
  v84 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v85 = 0;
  v86 = 0LL;
  v87 = 0LL;
  v62[1] = v72 && v71;
  v62[0] = 0;
  if ( !v66 )
    goto LABEL_49;
  v65 = 0LL;
  v32 = SRCacheContext_EnumerateData(v66, v67, &v65);
  LastError = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v32,
      (int)v54);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x755,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)LastError,
      v61);
    v53 = 1901LL;
    goto LABEL_93;
  }
  if ( v65 )
  {
    v54 = v62;
    LastError = StateRepository::Cache::Entity::Package_NoThrow::Get(v68, v65, 5LL, v77);
    if ( (LastError & 0x80000000) != 0 )
    {
      v53 = 1906LL;
LABEL_93:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v53,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)LastError,
        (int)v54);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)LastError,
        v58);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v77);
      v43 = v66;
      v66 = 0LL;
LABEL_84:
      if ( v43 )
        goto LABEL_85;
      goto LABEL_89;
    }
  }
LABEL_49:
  v33 = 0LL;
  v34 = (unsigned __int8)v8 >> 4;
  v35 = v8 & 0x20000;
  while ( 1 )
  {
    if ( !v62[0] )
    {
      *a3 = v30;
      v14 = *(_DWORD *)a5;
      *(_DWORD *)a5 = v33;
      if ( (unsigned int)v33 > v14 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xDA,
                      (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                      (const char *)0x7A);
        goto LABEL_66;
      }
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v77);
      v15 = v66;
      v66 = 0LL;
      if ( v15 )
        SRCacheContext_Close(v15);
      v16 = v63;
      v63 = 0LL;
      if ( v16 )
        SRCacheManager_Close(v16);
      return 0LL;
    }
    v36 = v34;
    if ( v35 )
      v36 = v34 | 0x20;
    if ( (v36 & (unsigned int)v79) != 0 )
      break;
LABEL_60:
    v40 = ++v67;
    v62[0] = 0;
    if ( v66 )
    {
      v65 = 0LL;
      v41 = SRCacheContext_EnumerateData(v66, v40, &v65);
      LastError = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C6,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v41,
          (int)v54);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x755,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
          (const char *)LastError,
          v59);
        v42 = 1901LL;
LABEL_65:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
          (const char *)LastError,
          (int)v54);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD2,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)LastError,
          v55);
LABEL_66:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v77);
        v43 = v66;
        v66 = 0LL;
        goto LABEL_84;
      }
      if ( v65 )
      {
        v54 = v62;
        LastError = StateRepository::Cache::Entity::Package_NoThrow::Get(v68, v65, 5LL, v77);
        if ( (LastError & 0x80000000) != 0 )
        {
          v42 = 1906LL;
          goto LABEL_65;
        }
      }
    }
  }
  v62[0] = 0;
  v37 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
          (struct StateRepository::Cache::Manager_NoThrow *)&v63,
          v88,
          v77[0],
          v62);
  LastError = v37;
  if ( v37 >= 0 )
  {
    if ( v62[0] )
    {
      v38 = (_WORD *)v77[1];
      v39 = -1LL;
      do
        ++v39;
      while ( *(_WORD *)(v77[1] + 2 * v39) );
      if ( v62[1] )
      {
        if ( (unsigned int)v30 >= *a3 || (unsigned int)(v39 + v33 + 1) > *(_DWORD *)a5 )
        {
          v62[1] = 0;
        }
        else
        {
          v44 = (_WORD *)v71 + v33;
          v45 = *(_DWORD *)a5 - v33;
          if ( v45 )
          {
            if ( v45 > 0x7FFFFFFF )
            {
              *v44 = 0;
            }
            else
            {
              v46 = v45;
              v47 = 2147483646LL;
              v48 = (_WORD *)v71 + v33;
              do
              {
                if ( !v47 )
                  break;
                if ( !*v38 )
                  break;
                *v48++ = *v38++;
                --v47;
                --v46;
              }
              while ( v46 );
              v49 = v48 - 1;
              if ( v46 )
                v49 = v48;
              *v49 = 0;
            }
          }
          v50 = v76;
          *(_QWORD *)&v72[2 * v30] = v44;
          if ( v50 )
          {
            if ( (_DWORD)v79 == 32 )
              v51 = 8;
            else
              v51 = (unsigned int)v79 >> 1;
            *(_DWORD *)&v50[2 * v30] = v51;
          }
        }
      }
      v33 = (unsigned int)(v39 + v33 + 1);
      v30 = (unsigned int)(v30 + 1);
    }
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v37,
    (int)v54);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v77);
  v43 = v66;
  v66 = 0LL;
  if ( !v43 )
    goto LABEL_89;
LABEL_85:
  SRCacheContext_Close(v43);
LABEL_89:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v63, 0LL);
  return LastError;
}
