/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0
 * Callers:
 *     GetPackagePath @ 0x1800A4E70 (GetPackagePath.c)
 *     GetPackagePathByFullName @ 0x1800B2040 (GetPackagePathByFullName.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2094 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     GetPackagePathByFullName2 @ 0x1800B2460 (GetPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName @ 0x1800B24C0 (GetStagedPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x1800B2520 (GetStagedPackagePathByFullName2.c)
 *     ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B2580 (-GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079834 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18007FBC4 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18007FBC4.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080060 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180080770 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180086954 (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(
        char a1,
        unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  void *v21; // rdx
  int v22; // eax
  int v23; // eax
  PVOID v24; // rbx
  char *v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  int EffectiveLocationByUserAndPackage; // eax
  unsigned int v29; // edi
  __int64 v30; // rdx
  int v31; // eax
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rsi
  __int64 v34; // rcx
  int v35; // eax
  void *v36; // rcx
  bool v37; // r14
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  PVOID v44; // rcx
  int Field_String; // eax
  unsigned __int16 *v46; // rcx
  void *v47; // rcx
  __int64 v48; // rdx
  unsigned __int16 *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  int v52; // eax
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // rsi
  __int64 v55; // rcx
  int v56; // eax
  void *v57; // rcx
  bool v58; // r14
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // eax
  unsigned __int16 *v66; // rcx
  void *v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  unsigned __int64 v70; // r9
  __int64 v71; // rsi
  int v72; // eax
  unsigned __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rcx
  int v76; // eax
  unsigned __int16 *v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rdx
  int v80; // eax
  unsigned __int64 v81; // r9
  __int64 v82; // rsi
  int v83; // eax
  unsigned __int64 v84; // r9
  __int64 v85; // rdx
  int v86; // eax
  unsigned __int16 *v87; // rcx
  PVOID v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned int v91; // eax
  unsigned __int16 *v92; // rcx
  __int64 v93; // rcx
  int v94; // eax
  unsigned int v95; // eax
  unsigned __int16 *v96; // rcx
  unsigned __int16 *v97; // rcx
  __int64 v98; // rcx
  unsigned __int16 *v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  char *v102; // [rsp+28h] [rbp-D8h]
  bool v103; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v104; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v105; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v106; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  void *v108; // [rsp+68h] [rbp-98h] BYREF
  void *v109; // [rsp+70h] [rbp-90h] BYREF
  void *v110; // [rsp+78h] [rbp-88h] BYREF
  __int64 v111; // [rsp+80h] [rbp-80h] BYREF
  __int64 v112; // [rsp+88h] [rbp-78h] BYREF
  __int128 v113; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v114[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v115; // [rsp+B0h] [rbp-50h]
  __int64 v116; // [rsp+B8h] [rbp-48h] BYREF
  char v117; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v118; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v119; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v121; // [rsp+E0h] [rbp-20h] BYREF
  char *v122[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v123; // [rsp+100h] [rbp+0h]
  __int64 v124; // [rsp+108h] [rbp+8h]
  int v125; // [rsp+110h] [rbp+10h]
  int v126; // [rsp+114h] [rbp+14h]
  __int64 v127; // [rsp+118h] [rbp+18h]
  __int64 v128; // [rsp+120h] [rbp+20h]
  char *v129; // [rsp+128h] [rbp+28h]
  __int128 v130; // [rsp+130h] [rbp+30h]
  int v131; // [rsp+140h] [rbp+40h]
  __int64 v132; // [rsp+148h] [rbp+48h]
  __int64 v133; // [rsp+150h] [rbp+50h]
  __int64 v134; // [rsp+158h] [rbp+58h]
  void **v135; // [rsp+160h] [rbp+60h]
  void *v136; // [rsp+168h] [rbp+68h] BYREF
  char v137; // [rsp+170h] [rbp+70h]
  unsigned __int16 **v138; // [rsp+178h] [rbp+78h]
  unsigned __int16 *v139; // [rsp+180h] [rbp+80h] BYREF
  char v140; // [rsp+188h] [rbp+88h]
  __int64 *v141; // [rsp+190h] [rbp+90h]
  __int64 v142; // [rsp+198h] [rbp+98h] BYREF
  char v143; // [rsp+1A0h] [rbp+A0h]
  void **v144; // [rsp+1A8h] [rbp+A8h]
  void *v145; // [rsp+1B0h] [rbp+B0h] BYREF
  char v146; // [rsp+1B8h] [rbp+B8h]
  unsigned __int16 **v147; // [rsp+1C0h] [rbp+C0h]
  unsigned __int16 *v148; // [rsp+1C8h] [rbp+C8h] BYREF
  char v149; // [rsp+1D0h] [rbp+D0h]
  unsigned __int16 **v150; // [rsp+1D8h] [rbp+D8h]
  unsigned __int16 *v151; // [rsp+1E0h] [rbp+E0h] BYREF
  char v152; // [rsp+1E8h] [rbp+E8h]
  unsigned __int16 **v153; // [rsp+1F0h] [rbp+F0h]
  unsigned __int16 *v154; // [rsp+1F8h] [rbp+F8h] BYREF
  char v155; // [rsp+200h] [rbp+100h]
  __int64 v156; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v157[512]; // [rsp+218h] [rbp+118h] BYREF
  __int64 v158; // [rsp+418h] [rbp+318h]
  __int64 v159; // [rsp+420h] [rbp+320h]
  _BYTE *v160; // [rsp+428h] [rbp+328h]
  __int64 v161; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v162[512]; // [rsp+438h] [rbp+338h] BYREF
  __int64 v163; // [rsp+638h] [rbp+538h]
  __int64 v164; // [rsp+640h] [rbp+540h]
  _BYTE *v165; // [rsp+648h] [rbp+548h]
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  v115 = &v104;
  v117 = 1;
  v104 = 0LL;
  v116 = 0LL;
  v9 = SRCacheManager_Open(0LL, &v116);
  if ( v117 )
  {
    v10 = *v115;
    *v115 = v116;
    if ( v10 )
      SRCacheManager_Close(v10);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v9);
    v11 = 73LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)(unsigned int)v9);
LABEL_7:
    v12 = v104;
    v104 = 0LL;
    if ( v12 )
      SRCacheManager_Close(v12);
    return (unsigned int)v9;
  }
  v112 = 0LL;
  v9 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v104,
         a2,
         &v112);
  if ( v9 < 0 )
  {
    v11 = 75LL;
    goto LABEL_6;
  }
  v14 = v112;
  if ( !v112 )
  {
    if ( !a2
      || (memset_0(&v156, 0, 0xF0uLL),
          LODWORD(v105) = 240,
          (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          a2,
                          v15,
                          (unsigned int *)&v105,
                          (__int64)&v156) == 87) )
    {
      v16 = 79LL;
LABEL_249:
      v29 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
        (const char *)0x80070057LL);
      goto LABEL_250;
    }
    goto LABEL_245;
  }
  v17 = 0LL;
  switch ( a3 )
  {
    case 0:
      v17 = 256LL;
      goto LABEL_19;
    case 1:
      v17 = 768LL;
      goto LABEL_19;
    case 2:
    case 3:
    case 4:
    case 5:
LABEL_19:
      v123 = 0LL;
      *(_OWORD *)v122 = 0LL;
      v18 = v17 | 0x20;
      v124 = 0LL;
      v125 = 0;
      v19 = 0;
      v127 = 0LL;
      if ( !a1 )
        v18 = v17;
      v126 = 0;
      v128 = 0LL;
      v129 = 0LL;
      v130 = 0LL;
      v131 = 0;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      if ( !v18 )
        goto LABEL_27;
      v103 = 0;
      v20 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v104, v112, v18, (__int64)v122, &v103);
      v9 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v20);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
        goto LABEL_7;
      }
      if ( !v103 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL);
LABEL_244:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
LABEL_245:
        v100 = v104;
        v104 = 0LL;
        if ( v100 )
          SRCacheManager_Close(v100);
        return 2147943568LL;
      }
      v14 = v112;
      v19 = v126;
LABEL_27:
      v21 = 0LL;
      v110 = 0LL;
      if ( a1 && v19 != 2 )
      {
        v22 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                (struct StateRepository::Cache::Manager_NoThrow *)&v104,
                0LL,
                (__int64 *)&v110);
        v9 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7F,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)(unsigned int)v22);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
          goto LABEL_7;
        }
        if ( !v110 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x80,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (unsigned __int64)"Unknown user",
            v102);
          goto LABEL_244;
        }
        v103 = 0;
        v23 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                (struct StateRepository::Cache::Manager_NoThrow *)&v104,
                (unsigned __int64)v110,
                (unsigned __int64)v122[0],
                &v103);
        v9 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x82,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)(unsigned int)v23);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
          goto LABEL_7;
        }
        if ( !v103 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x83,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (unsigned __int64)"Package %I64X not registered to user %I64X",
            v122[0],
            v110);
          goto LABEL_244;
        }
        v14 = v112;
        v21 = v110;
      }
      break;
    default:
LABEL_248:
      v16 = 103LL;
      goto LABEL_249;
  }
  v24 = 0LL;
  P = 0LL;
  v113 = 0LL;
  *(_OWORD *)v114 = 0LL;
  switch ( a3 )
  {
    case 0:
      v25 = v129;
      goto LABEL_217;
    case 1:
      v25 = (char *)v130;
      if ( (_QWORD)v130 )
        goto LABEL_218;
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
      v26 = v104;
      v104 = 0LL;
      if ( v26 )
        SRCacheManager_Close(v26);
      return 2147958107LL;
    case 2:
      if ( v21 )
        goto LABEL_50;
      v27 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              0LL,
              (__int64 *)&v110);
      v9 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x98,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v27);
        if ( v114[1] )
          SRCache_Free(v114[1]);
LABEL_48:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
        goto LABEL_7;
      }
      v14 = v112;
      v21 = v110;
LABEL_50:
      EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v104,
                                            (unsigned __int64)v21,
                                            v14,
                                            &P);
      v9 = EffectiveLocationByUserAndPackage;
      if ( EffectiveLocationByUserAndPackage < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
        if ( v114[1] )
          SRCache_Free(v114[1]);
        if ( P )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, P);
        goto LABEL_48;
      }
      v24 = P;
      v25 = (char *)P;
      goto LABEL_217;
    case 3:
      if ( !v14 )
      {
        v29 = -2147024809;
        v30 = 225LL;
LABEL_100:
        v32 = v29;
        goto LABEL_101;
      }
      v118 = 0LL;
      v31 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              0LL,
              v14,
              (__int64 *)&v118);
      v29 = v31;
      if ( v31 < 0 )
      {
        v32 = (unsigned int)v31;
        v30 = 228LL;
LABEL_101:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v32);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v48 = 161LL;
        goto LABEL_102;
      }
      v33 = v118;
      if ( !v118 )
        goto LABEL_216;
      v115 = &v105;
      v108 = 0LL;
      v105 = 0LL;
      v116 = 0LL;
      v117 = 1;
      v29 = SRCacheContext_Open(v104, L"PackageExternalLocation\\Data", 0LL, &v116);
      if ( v117 )
      {
        v34 = *v115;
        *v115 = v116;
        if ( v34 )
          SRCacheContext_Close(v34);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)v29);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
LABEL_80:
        v40 = v105;
        v105 = 0LL;
        if ( v40 )
          SRCacheContext_Close(v40);
        v41 = 164LL;
        goto LABEL_97;
      }
      if ( !v105 )
      {
        v29 = -2140733422;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)0x80670012LL);
        goto LABEL_80;
      }
      v156 = 0LL;
      memset_0(v157, 0, sizeof(v157));
      v158 = 0LL;
      v160 = v157;
      v159 = 256LL;
      v35 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v156, v33);
      v29 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v35);
        goto LABEL_78;
      }
      v135 = &v108;
      v136 = 0LL;
      v137 = 1;
      v29 = SRCacheContext_OpenSubContext(v105, v160, 0LL, &v136);
      if ( v137 )
      {
        v36 = *v135;
        *v135 = v136;
        if ( v36 )
          SRCacheContext_Close(v36);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C0,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)v29);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        goto LABEL_78;
      }
      v37 = v108 != 0LL;
      v38 = SRCacheContext_AddToCache(v105, L"PackageExternalLocation\\Data");
      v29 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v38);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
LABEL_78:
        v39 = v156;
        v156 = 0LL;
        if ( v39 )
          SRCache_Free(v39);
        goto LABEL_80;
      }
      v42 = v156;
      v156 = 0LL;
      if ( v42 )
        SRCache_Free(v42);
      v43 = v105;
      v105 = 0LL;
      if ( v43 )
        SRCacheContext_Close(v43);
      v44 = v108;
      if ( !v37 )
      {
        v108 = 0LL;
        goto LABEL_214;
      }
      v140 = 1;
      v138 = &v114[1];
      v139 = 0LL;
      Field_String = SRCacheContext_GetField_String(v108, L"Path", &v139);
      v29 = Field_String;
      if ( Field_String >= 0 )
        v29 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25E,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)Field_String);
      if ( v140 )
      {
        v46 = *v138;
        *v138 = v139;
        if ( v46 )
          SRCache_Free(v46);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        v41 = 169LL;
LABEL_97:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        v47 = v108;
        v108 = 0LL;
        if ( v47 )
          SRCacheContext_Close(v47);
        v30 = 231LL;
        goto LABEL_100;
      }
      v44 = v108;
      v108 = 0LL;
      *(_QWORD *)&v113 = v33;
      goto LABEL_214;
    case 4:
      if ( v21 )
        goto LABEL_115;
      v29 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              0LL,
              (__int64 *)&v110);
      if ( (v29 & 0x80000000) != 0 )
      {
        v50 = 169LL;
        goto LABEL_110;
      }
      v21 = v110;
      if ( !v110 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xAA,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (unsigned __int64)"Unknown user",
          v102);
        if ( v114[1] )
          SRCache_Free(v114[1]);
        goto LABEL_244;
      }
      v14 = v112;
LABEL_115:
      if ( !v14 )
      {
        v29 = -2147024809;
        v51 = 225LL;
LABEL_158:
        v53 = v29;
        goto LABEL_159;
      }
      v119 = 0LL;
      v52 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              (unsigned __int64)v21,
              v14,
              (__int64 *)&v119);
      v29 = v52;
      if ( v52 < 0 )
      {
        v53 = (unsigned int)v52;
        v51 = 228LL;
LABEL_159:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v51,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v53);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v48 = 172LL;
        goto LABEL_102;
      }
      v54 = v119;
      if ( !v119 )
        goto LABEL_216;
      v141 = &v106;
      v109 = 0LL;
      v106 = 0LL;
      v142 = 0LL;
      v143 = 1;
      v29 = SRCacheContext_Open(v104, L"PackageExternalLocation\\Data", 0LL, &v142);
      if ( v143 )
      {
        v55 = *v141;
        *v141 = v142;
        if ( v55 )
          SRCacheContext_Close(v55);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)v29);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
LABEL_138:
        v61 = v106;
        v106 = 0LL;
        if ( v61 )
          SRCacheContext_Close(v61);
        v62 = 164LL;
        goto LABEL_155;
      }
      if ( !v106 )
      {
        v29 = -2140733422;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)0x80670012LL);
        goto LABEL_138;
      }
      v161 = 0LL;
      memset_0(v162, 0, sizeof(v162));
      v163 = 0LL;
      v165 = v162;
      v164 = 256LL;
      v56 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v161, v54);
      v29 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v56);
        goto LABEL_136;
      }
      v144 = &v109;
      v145 = 0LL;
      v146 = 1;
      v29 = SRCacheContext_OpenSubContext(v106, v165, 0LL, &v145);
      if ( v146 )
      {
        v57 = *v144;
        *v144 = v145;
        if ( v57 )
          SRCacheContext_Close(v57);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C0,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)v29);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        goto LABEL_136;
      }
      v58 = v109 != 0LL;
      v59 = SRCacheContext_AddToCache(v106, L"PackageExternalLocation\\Data");
      v29 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v59);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
LABEL_136:
        v60 = v161;
        v161 = 0LL;
        if ( v60 )
          SRCache_Free(v60);
        goto LABEL_138;
      }
      v63 = v161;
      v161 = 0LL;
      if ( v63 )
        SRCache_Free(v63);
      v64 = v106;
      v106 = 0LL;
      if ( v64 )
        SRCacheContext_Close(v64);
      v44 = v109;
      if ( !v58 )
      {
        v109 = 0LL;
        goto LABEL_214;
      }
      v149 = 1;
      v147 = &v114[1];
      v148 = 0LL;
      v65 = SRCacheContext_GetField_String(v109, L"Path", &v148);
      v29 = v65;
      if ( v65 >= 0 )
        v29 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25E,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v65);
      if ( v149 )
      {
        v66 = *v147;
        *v147 = v148;
        if ( v66 )
          SRCache_Free(v66);
      }
      if ( (v29 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        v62 = 169LL;
LABEL_155:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v62,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v29);
        v67 = v109;
        v109 = 0LL;
        if ( v67 )
          SRCacheContext_Close(v67);
        v51 = 231LL;
        goto LABEL_158;
      }
      v44 = v109;
      v109 = 0LL;
      *(_QWORD *)&v113 = v54;
LABEL_214:
      if ( v44 )
        SRCacheContext_Close(v44);
LABEL_216:
      v25 = (char *)v114[1];
LABEL_217:
      if ( !v25 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xCC,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (unsigned __int64)"Package %ls not found",
          (const char *)a2);
        v99 = v114[1];
        v114[1] = 0LL;
        if ( v99 )
          SRCache_Free(v99);
        if ( v24 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v24);
        goto LABEL_244;
      }
LABEL_218:
      v89 = -1LL;
      do
        ++v89;
      while ( *(_WORD *)&v25[2 * v89] );
      v90 = *a4;
      v91 = v89 + 1;
      *a4 = v91;
      if ( (unsigned int)v90 < v91 )
      {
        v92 = v114[1];
        v114[1] = 0LL;
        if ( v92 )
          SRCache_Free(v92);
        if ( v24 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v24);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
        v93 = v104;
        v104 = 0LL;
        if ( v93 )
          SRCacheManager_Close(v93);
        return 2147942522LL;
      }
      v94 = RtlStringCchCopyW((char *)a5, v90, v25);
      if ( v94 < 0 )
      {
        v95 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xD9,
                (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                (const char *)(unsigned int)v94);
        v96 = v114[1];
        v29 = v95;
        v114[1] = 0LL;
        if ( v96 )
          SRCache_Free(v96);
        if ( v24 )
        {
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v24);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
          goto LABEL_250;
        }
LABEL_105:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
LABEL_250:
        v101 = v104;
        v104 = 0LL;
        if ( v101 )
          SRCacheManager_Close(v101);
        return v29;
      }
      v97 = v114[1];
      v114[1] = 0LL;
      if ( v97 )
        SRCache_Free(v97);
      if ( v24 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v24);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v122);
      v98 = v104;
      v104 = 0LL;
      if ( v98 )
        SRCacheManager_Close(v98);
      return 0LL;
    case 5:
      if ( v21 )
        goto LABEL_166;
      v29 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              0LL,
              (__int64 *)&v110);
      if ( (v29 & 0x80000000) != 0 )
      {
        v50 = 181LL;
LABEL_110:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v50,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v49 = v114[1];
        goto LABEL_103;
      }
      v21 = v110;
      if ( !v110 )
        goto LABEL_191;
      v14 = v112;
LABEL_166:
      v103 = 0;
      if ( !v14 )
      {
        v29 = -2147024809;
        v68 = 225LL;
LABEL_185:
        v70 = v29;
        goto LABEL_186;
      }
      v120 = 0LL;
      v69 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              (unsigned __int64)v21,
              v14,
              &v120);
      v29 = v69;
      if ( v69 < 0 )
      {
        v70 = (unsigned int)v69;
        v68 = 228LL;
LABEL_186:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v68,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v70);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v48 = 187LL;
LABEL_102:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v48,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v49 = v114[1];
        v114[1] = 0LL;
LABEL_103:
        if ( v49 )
          SRCache_Free(v49);
        goto LABEL_105;
      }
      v71 = v120;
      if ( !v120 )
        goto LABEL_190;
      v111 = 0LL;
      v72 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              v120,
              (struct StateRepository::Cache::Context_NoThrow *)&v111,
              &v103);
      v29 = v72;
      if ( v72 < 0 )
      {
        v73 = (unsigned int)v72;
        v74 = 164LL;
LABEL_182:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v74,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v73);
        v78 = v111;
        v111 = 0LL;
        if ( v78 )
          SRCacheContext_Close(v78);
        v68 = 231LL;
        goto LABEL_185;
      }
      v75 = v111;
      if ( v103 )
      {
        v151 = 0LL;
        v150 = &v114[1];
        v152 = 1;
        v76 = SRCacheContext_GetField_String(v111, L"Path", &v151);
        v29 = v76;
        if ( v76 >= 0 )
          v29 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25E,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v76);
        if ( v152 )
        {
          v77 = *v150;
          *v150 = v151;
          if ( v77 )
            SRCache_Free(v77);
        }
        if ( (v29 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
            (const char *)v29);
          v73 = v29;
          v74 = 169LL;
          goto LABEL_182;
        }
        v75 = v111;
        *(_QWORD *)&v113 = v71;
      }
      v111 = 0LL;
      if ( v75 )
        SRCacheContext_Close(v75);
LABEL_190:
      v25 = (char *)v114[1];
      if ( v114[1] )
        goto LABEL_218;
LABEL_191:
      v103 = 0;
      if ( !v112 )
      {
        v29 = -2147024809;
        v79 = 225LL;
LABEL_210:
        v81 = v29;
        goto LABEL_211;
      }
      v121 = 0LL;
      v80 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              0LL,
              v112,
              &v121);
      v29 = v80;
      if ( v80 < 0 )
      {
        v81 = (unsigned int)v80;
        v79 = 228LL;
LABEL_211:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v79,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v81);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v29);
        v48 = 194LL;
        goto LABEL_102;
      }
      v82 = v121;
      if ( !v121 )
        goto LABEL_216;
      P = 0LL;
      v83 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
              (struct StateRepository::Cache::Manager_NoThrow *)&v104,
              v121,
              (struct StateRepository::Cache::Context_NoThrow *)&P,
              &v103);
      v29 = v83;
      if ( v83 < 0 )
      {
        v84 = (unsigned int)v83;
        v85 = 164LL;
LABEL_207:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v85,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v84);
        v88 = P;
        P = 0LL;
        if ( v88 )
          SRCacheContext_Close(v88);
        v79 = 231LL;
        goto LABEL_210;
      }
      v44 = P;
      if ( v103 )
      {
        v154 = 0LL;
        v153 = &v114[1];
        v155 = 1;
        v86 = SRCacheContext_GetField_String(P, L"Path", &v154);
        v29 = v86;
        if ( v86 >= 0 )
          v29 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25E,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v86);
        if ( v155 )
        {
          v87 = *v153;
          *v153 = v154;
          if ( v87 )
            SRCache_Free(v87);
        }
        if ( (v29 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
            (const char *)v29);
          v84 = v29;
          v85 = 169LL;
          goto LABEL_207;
        }
        v44 = P;
        *(_QWORD *)&v113 = v82;
      }
      P = 0LL;
      goto LABEL_214;
    default:
      goto LABEL_248;
  }
}
