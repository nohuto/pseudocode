/*
 * XREFs of ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E20
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180078C30 (FindPackagesByPackageFamily.c)
 *     GetPackagesByPackageFamily @ 0x1801041E0 (GetPackagesByPackageFamily.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180077C70 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180078254 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800786C0 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079834 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB6C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180084564 (-Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084830 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800A5BF4 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::_FindPackagesByPackageFamily(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  int v10; // r14d
  bool v11; // si
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int token_information; // eax
  unsigned int LastError; // edi
  PSID *v22; // rbx
  const char *v23; // r9
  int v24; // eax
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  LPWSTR v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // esi
  int v37; // eax
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  _WORD *v41; // rax
  __int64 v42; // r10
  __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  _WORD *v49; // r11
  __int64 v50; // rdx
  _WORD *v51; // r8
  __int64 v52; // r9
  _WORD *v53; // rax
  unsigned __int16 *v54; // r8
  unsigned int v55; // ecx
  unsigned __int64 v56; // r9
  __int64 v57; // rdx
  bool *v58; // [rsp+20h] [rbp-E0h]
  int v59; // [rsp+20h] [rbp-E0h]
  int v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+20h] [rbp-E0h]
  int v62; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+20h] [rbp-E0h]
  int v64; // [rsp+20h] [rbp-E0h]
  int v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+20h] [rbp-E0h]
  bool v67[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v69; // [rsp+40h] [rbp-C0h] BYREF
  int v70; // [rsp+48h] [rbp-B8h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v72; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v77; // [rsp+80h] [rbp-80h]
  __int64 *v78; // [rsp+88h] [rbp-78h]
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  char v80; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v81; // [rsp+A0h] [rbp-60h]
  __int64 v82[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-40h]
  __int64 v84; // [rsp+C8h] [rbp-38h]
  __int64 v85; // [rsp+D0h] [rbp-30h]
  __int64 v86; // [rsp+D8h] [rbp-28h]
  __int64 v87; // [rsp+E0h] [rbp-20h]
  __int64 v88; // [rsp+E8h] [rbp-18h]
  __int128 v89; // [rsp+F0h] [rbp-10h]
  int v90; // [rsp+100h] [rbp+0h]
  __int64 v91; // [rsp+108h] [rbp+8h]
  __int64 v92; // [rsp+110h] [rbp+10h]
  __int64 v93; // [rsp+118h] [rbp+18h]
  __int64 v94; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v95[72]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v96; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v77 = a6;
  v10 = (int)a2;
  v70 = (int)a2;
  v81 = a7;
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
  v11 = 0;
  v78 = &v68;
  v68 = 0LL;
  v79 = 0LL;
  v80 = 1;
  v12 = SRCacheManager_Open(0LL, &v79);
  if ( v80 )
  {
    v13 = *v78;
    *v78 = v79;
    if ( v13 )
      SRCacheManager_Close(v13);
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v12,
      (int)v58);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)v12,
      v59);
    goto LABEL_15;
  }
  v76 = 0LL;
  v18 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v68,
          (const unsigned __int16 *)this,
          &v76);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v18,
      (int)v58);
    goto LABEL_15;
  }
  if ( !v76 )
  {
    v70 = 0;
    if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
                         this,
                         v19,
                         &v70) == 87 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)0x80070057LL,
        (int)v58);
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v68, 0LL);
      return 2147942487LL;
    }
    else
    {
      *a3 = 0;
      *(_DWORD *)a5 = 0;
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v68, 0LL);
      return 0LL;
    }
  }
  v94 = 0LL;
  memset_0(v95, 0, 0x44uLL);
  v96 = 0LL;
  StringSid = 0LL;
  v67[0] = 0;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&StringSid, 0LL);
  LastError = token_information;
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)token_information,
      (int)v58);
    v32 = StringSid;
    if ( !StringSid )
    {
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)LastError,
        v61);
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v68, 0LL);
      return LastError;
    }
LABEL_94:
    Common::GlobalHeap::Free(v32);
    goto LABEL_95;
  }
  v22 = (PSID *)StringSid;
  StringSid = 0LL;
  if ( !ConvertSidToStringSidW(*v22, &StringSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xDC,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                  v23);
    if ( StringSid )
      LocalFree(StringSid);
    if ( (LastError & 0x80000000) != 0 )
      goto LABEL_37;
    goto LABEL_46;
  }
  v72 = 0LL;
  v24 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
          (struct StateRepository::Cache::Manager_NoThrow *)&v68,
          StringSid,
          &v72);
  LastError = v24;
  if ( v24 < 0 )
  {
    v30 = (unsigned int)v24;
    v31 = 245LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)v30,
      (int)v58);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)LastError,
      v60);
    if ( StringSid )
      LocalFree(StringSid);
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)LastError,
      (int)v58);
    v32 = (LPWSTR)v22;
    goto LABEL_94;
  }
  v25 = v72;
  if ( v72 )
  {
    v69 = 0LL;
    v26 = StateRepository::Cache::Entity::User_NoThrow::Open(
            (struct StateRepository::Cache::Manager_NoThrow *)&v68,
            v72,
            (struct StateRepository::Cache::Context_NoThrow *)&v69,
            v67);
    LastError = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v26,
        (int)v58);
      v29 = v69;
      v69 = 0LL;
      if ( !v29 )
        goto LABEL_34;
      goto LABEL_33;
    }
    v11 = v67[0];
    if ( v67[0] )
    {
      v28 = StateRepository::Cache::Entity::User_NoThrow::ContextToObject(&v69, &v94, v27, v25);
      LastError = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
          (const char *)(unsigned int)v28,
          (int)v58);
        v29 = v69;
        v69 = 0LL;
        if ( !v29 )
        {
LABEL_34:
          v30 = LastError;
          v31 = 248LL;
          goto LABEL_35;
        }
LABEL_33:
        SRCacheContext_Close(v29);
        goto LABEL_34;
      }
      v33 = v69;
      v69 = 0LL;
      if ( !v33 )
        goto LABEL_40;
    }
    else
    {
      v33 = v69;
      v69 = 0LL;
      if ( !v33 )
        goto LABEL_40;
    }
    SRCacheContext_Close(v33);
  }
LABEL_40:
  if ( StringSid )
    LocalFree(StringSid);
  v10 = v70;
LABEL_46:
  Common::GlobalHeap::Free(v22);
  if ( !v11 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)0x80070490LL,
      (int)v58);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v68, 0LL);
    return 2147943568LL;
  }
  v34 = 0;
  v73 = 0LL;
  v74 = 0;
  v75 = 0LL;
  v35 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
          (StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v73,
          (struct StateRepository::Cache::Manager_NoThrow *)&v68,
          v76);
  v12 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v35,
      (int)v58);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)v12,
      v64);
    v48 = v73;
    v73 = 0LL;
    goto LABEL_89;
  }
  v83 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v36 = 0;
  v89 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v90 = 0;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v67[1] = a4 && v77;
  v67[0] = 0;
  if ( v73 )
  {
    v72 = 0LL;
    v37 = SRCacheContext_EnumerateData(v73, v74, &v72);
    v12 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v37,
        (int)v58);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x760,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)v12,
        v66);
      v56 = v12;
      v57 = 1912LL;
    }
    else
    {
      if ( !v72 )
        goto LABEL_55;
      v58 = v67;
      v38 = StateRepository::Cache::Entity::Package_NoThrow::Get(v75, v72, 5LL, v82);
      v12 = v38;
      if ( v38 >= 0 )
        goto LABEL_55;
      v56 = (unsigned int)v38;
      v57 = 1917LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v57,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v56,
      (int)v58);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)v12,
      v65);
LABEL_71:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v82);
    v48 = v73;
    v73 = 0LL;
LABEL_89:
    if ( v48 )
      goto LABEL_90;
    goto LABEL_15;
  }
  while ( 1 )
  {
LABEL_55:
    if ( !v67[0] )
    {
      *a3 = v36;
      v15 = *(_DWORD *)a5;
      *(_DWORD *)a5 = v34;
      if ( v34 > v15 )
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xDA,
                (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                (const char *)0x7A);
        goto LABEL_71;
      }
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v82);
      v16 = v73;
      v73 = 0LL;
      if ( v16 )
        SRCacheContext_Close(v16);
      v17 = v68;
      v68 = 0LL;
      if ( v17 )
        SRCacheManager_Close(v17);
      return 0LL;
    }
    v39 = ((unsigned __int8)v10 >> 4) | 0x20;
    if ( (v10 & 0x20000) == 0 )
      v39 = (unsigned __int8)v10 >> 4;
    if ( (v39 & (unsigned int)v84) != 0 )
      break;
LABEL_65:
    v43 = ++v74;
    v67[0] = 0;
    if ( v73 )
    {
      v72 = 0LL;
      v44 = SRCacheContext_EnumerateData(v73, v43, &v72);
      v12 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C6,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v44,
          (int)v58);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x760,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
          (const char *)v12,
          v63);
        v46 = v12;
        v47 = 1912LL;
        goto LABEL_70;
      }
      if ( v72 )
      {
        v58 = v67;
        v45 = StateRepository::Cache::Entity::Package_NoThrow::Get(v75, v72, 5LL, v82);
        v12 = v45;
        if ( v45 < 0 )
        {
          v46 = (unsigned int)v45;
          v47 = 1917LL;
LABEL_70:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v47,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
            (const char *)v46,
            (int)v58);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
            (const char *)v12,
            v62);
          goto LABEL_71;
        }
      }
    }
  }
  v67[0] = 0;
  v40 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
          (struct StateRepository::Cache::Manager_NoThrow *)&v68,
          v94,
          v82[0],
          v67);
  v12 = v40;
  if ( v40 >= 0 )
  {
    if ( v67[0] )
    {
      v41 = (_WORD *)v82[1];
      v42 = -1LL;
      do
        ++v42;
      while ( *(_WORD *)(v82[1] + 2 * v42) );
      if ( v67[1] )
      {
        if ( v36 >= *a3 || (unsigned int)v42 + v34 + 1 > *(_DWORD *)a5 )
        {
          v67[1] = 0;
        }
        else
        {
          v49 = (_WORD *)v77 + v34;
          v50 = *(_DWORD *)a5 - v34;
          if ( (_DWORD)v50 )
          {
            if ( (unsigned int)v50 > 0x7FFFFFFFuLL )
            {
              *v49 = 0;
            }
            else
            {
              v51 = (_WORD *)v77 + v34;
              v52 = 2147483646LL - (unsigned int)v50;
              do
              {
                if ( !(v50 + v52) )
                  break;
                if ( !*v41 )
                  break;
                *v51++ = *v41++;
                --v50;
              }
              while ( v50 );
              v53 = v51 - 1;
              if ( v50 )
                v53 = v51;
              *v53 = 0;
            }
          }
          v54 = v81;
          *(_QWORD *)&a4[2 * v36] = v49;
          if ( v54 )
          {
            v55 = (unsigned int)v84 >> 1;
            if ( (_DWORD)v84 == 32 )
              v55 = 8;
            *(_DWORD *)&v54[2 * v36] = v55;
          }
        }
      }
      v34 += v42 + 1;
      ++v36;
    }
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v40,
    (int)v58);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v82);
  v48 = v73;
  v73 = 0LL;
  if ( !v48 )
    goto LABEL_15;
LABEL_90:
  SRCacheContext_Close(v48);
LABEL_15:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v68, 0LL);
  return v12;
}
