/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180043068 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     GetPackagePathByFullName @ 0x1800662E0 (GetPackagePathByFullName.c)
 *     GetPackagePathByFullName2 @ 0x180066340 (GetPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName @ 0x1800663A0 (GetStagedPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x180066400 (GetStagedPackagePathByFullName2.c)
 *     ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18006645C (-GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetPackagePath @ 0x18009E610 (GetPackagePath.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180044A48 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180045BC0 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18004602C (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18004602C.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800A3138 (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(
        char a1,
        unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  PVOID v8; // r14
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  void *v20; // rdx
  int v21; // eax
  int v22; // eax
  const unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  __int64 v26; // rdx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rcx
  int EffectiveLocationByUserAndPackage; // eax
  unsigned __int16 *v30; // rcx
  PVOID v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  bool v37; // si
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  PVOID v44; // rcx
  int Field_String; // eax
  __int64 v46; // rcx
  void *v47; // rcx
  unsigned __int16 *v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 v50; // rdi
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // rcx
  bool v54; // si
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  unsigned __int16 *v62; // rcx
  void *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rdi
  int v66; // eax
  unsigned __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  unsigned __int16 *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdi
  int v75; // eax
  unsigned __int64 v76; // r9
  __int64 v77; // rdx
  int v78; // eax
  unsigned __int16 *v79; // rcx
  PVOID v80; // rcx
  __int64 v81; // rax
  unsigned __int64 v82; // rcx
  unsigned int v83; // eax
  unsigned __int16 *v84; // rcx
  __int64 v85; // rcx
  int v86; // eax
  int v87; // eax
  unsigned __int16 *v88; // rcx
  unsigned __int16 *v89; // rcx
  __int64 v90; // rcx
  unsigned __int16 *v91; // rcx
  int v92; // [rsp+20h] [rbp-E0h]
  char *v93; // [rsp+28h] [rbp-D8h]
  bool v94; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v95; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v96; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v97; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v99; // [rsp+68h] [rbp-98h]
  __int64 v100; // [rsp+70h] [rbp-90h] BYREF
  char v101; // [rsp+78h] [rbp-88h]
  void *v102; // [rsp+80h] [rbp-80h] BYREF
  void *v103; // [rsp+88h] [rbp-78h] BYREF
  void *v104; // [rsp+90h] [rbp-70h] BYREF
  __int64 v105; // [rsp+98h] [rbp-68h] BYREF
  __int128 v106; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v107[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v109; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v110; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-20h] BYREF
  char *v113[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v114; // [rsp+100h] [rbp+0h]
  __int64 v115; // [rsp+108h] [rbp+8h]
  int v116; // [rsp+110h] [rbp+10h]
  int v117; // [rsp+114h] [rbp+14h]
  __int64 v118; // [rsp+118h] [rbp+18h]
  __int64 v119; // [rsp+120h] [rbp+20h]
  const unsigned __int16 *v120; // [rsp+128h] [rbp+28h]
  __int128 v121; // [rsp+130h] [rbp+30h]
  int v122; // [rsp+140h] [rbp+40h]
  __int64 v123; // [rsp+148h] [rbp+48h]
  __int64 v124; // [rsp+150h] [rbp+50h]
  unsigned __int16 **v125; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v126; // [rsp+168h] [rbp+68h] BYREF
  char v127; // [rsp+170h] [rbp+70h]
  unsigned __int16 **v128; // [rsp+178h] [rbp+78h]
  unsigned __int16 *v129; // [rsp+180h] [rbp+80h] BYREF
  char v130; // [rsp+188h] [rbp+88h]
  unsigned __int16 **v131; // [rsp+190h] [rbp+90h]
  unsigned __int16 *v132; // [rsp+198h] [rbp+98h] BYREF
  char v133; // [rsp+1A0h] [rbp+A0h]
  __int64 v134; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v135[512]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v136; // [rsp+3B8h] [rbp+2B8h]
  __int64 v137; // [rsp+3C0h] [rbp+2C0h]
  _BYTE *v138; // [rsp+3C8h] [rbp+2C8h]
  __int64 v139; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v140[512]; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v141; // [rsp+5D8h] [rbp+4D8h]
  __int64 v142; // [rsp+5E0h] [rbp+4E0h]
  _BYTE *v143; // [rsp+5E8h] [rbp+4E8h]
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+538h]

  v99 = &v95;
  v8 = 0LL;
  v101 = 1;
  v95 = 0LL;
  v100 = 0LL;
  v10 = SRCacheManager_Open(0LL, &v100);
  if ( v101 )
  {
    v11 = *v99;
    *v99 = v100;
    if ( v11 )
      SRCacheManager_Close(v11);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v10);
    v12 = 73LL;
LABEL_242:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)(unsigned int)v10);
    goto LABEL_243;
  }
  v108 = 0LL;
  v10 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v95,
          a2,
          &v108);
  if ( v10 < 0 )
  {
    v12 = 75LL;
    goto LABEL_242;
  }
  v13 = v108;
  if ( !v108 )
  {
    if ( !a2
      || (memset_0(&v134, 0, 0xF0uLL),
          LODWORD(v96) = 240,
          (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          (__int16 *)a2,
                          v14,
                          (unsigned int *)&v96,
                          (__int64)&v134) == 87) )
    {
      v12 = 79LL;
LABEL_241:
      v10 = -2147024809;
      goto LABEL_242;
    }
    v15 = v95;
    v95 = 0LL;
    goto LABEL_237;
  }
  v16 = 0LL;
  switch ( a3 )
  {
    case 0:
      v16 = 256LL;
      goto LABEL_16;
    case 1:
      v16 = 768LL;
      goto LABEL_16;
    case 2:
    case 3:
    case 4:
    case 5:
LABEL_16:
      v114 = 0LL;
      *(_OWORD *)v113 = 0LL;
      v17 = v16 | 0x20;
      v115 = 0LL;
      v116 = 0;
      v18 = 0;
      v118 = 0LL;
      if ( !a1 )
        v17 = v16;
      v117 = 0;
      v119 = 0LL;
      v120 = 0LL;
      v121 = 0LL;
      v122 = 0;
      v123 = 0LL;
      v124 = 0LL;
      if ( !v17 )
        goto LABEL_24;
      v94 = 0;
      v19 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v95, v108, v17, (__int64)v113, &v94);
      v10 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v19);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
LABEL_243:
        v28 = v95;
        v95 = 0LL;
        goto LABEL_244;
      }
      if ( !v94 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL);
LABEL_236:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
        v15 = v95;
        v95 = 0LL;
LABEL_237:
        if ( v15 )
          SRCacheManager_Close(v15);
        return 2147943568LL;
      }
      v13 = v108;
      v18 = v117;
LABEL_24:
      v20 = 0LL;
      v104 = 0LL;
      if ( a1 && v18 != 2 )
      {
        v21 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                (struct StateRepository::Cache::Manager_NoThrow *)&v95,
                0LL,
                (__int64 *)&v104);
        v10 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7F,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)(unsigned int)v21);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
          goto LABEL_243;
        }
        if ( !v104 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x80,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (__int64)"Unknown user",
            v93);
          goto LABEL_236;
        }
        v94 = 0;
        v22 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                (struct StateRepository::Cache::Manager_NoThrow *)&v95,
                (unsigned __int64)v104,
                (unsigned __int64)v113[0],
                &v94);
        v10 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x82,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)(unsigned int)v22);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
          goto LABEL_243;
        }
        if ( !v94 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x83,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)0x80070490LL,
            (__int64)"Package %I64X not registered to user %I64X",
            v113[0],
            v104);
          goto LABEL_236;
        }
        v13 = v108;
        v20 = v104;
      }
      break;
    default:
LABEL_240:
      v12 = 103LL;
      goto LABEL_241;
  }
  P = 0LL;
  v106 = 0LL;
  *(_OWORD *)v107 = 0LL;
  switch ( a3 )
  {
    case 0:
      v23 = v120;
      goto LABEL_209;
    case 1:
      v23 = (const unsigned __int16 *)v121;
      if ( (_QWORD)v121 )
        goto LABEL_210;
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
      v24 = v95;
      v95 = 0LL;
      if ( v24 )
        SRCacheManager_Close(v24);
      return 2147958107LL;
    case 2:
      if ( v20 )
        goto LABEL_48;
      v10 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              0LL,
              (__int64 *)&v104);
      if ( v10 < 0 )
      {
        v26 = 152LL;
        goto LABEL_44;
      }
      v13 = v108;
      v20 = v104;
LABEL_48:
      EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v95,
                                            (__int64)v20,
                                            v13,
                                            &P);
      v10 = EffectiveLocationByUserAndPackage;
      if ( EffectiveLocationByUserAndPackage >= 0 )
      {
        v8 = P;
        v23 = (const unsigned __int16 *)P;
        goto LABEL_209;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
        (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
      v30 = v107[1];
      v107[1] = 0LL;
      if ( v30 )
        SRCache_Free();
      v31 = P;
      if ( P )
        goto LABEL_52;
      goto LABEL_46;
    case 3:
      if ( !v13 )
      {
        v10 = -2147024809;
        v32 = 225LL;
LABEL_99:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v10);
        v26 = 161LL;
        goto LABEL_44;
      }
      v109 = 0LL;
      v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              0LL,
              v13,
              (__int64 *)&v109);
      if ( v10 < 0 )
      {
        v32 = 228LL;
        goto LABEL_99;
      }
      v33 = v109;
      if ( !v109 )
        goto LABEL_208;
      v99 = &v96;
      v102 = 0LL;
      v96 = 0LL;
      v100 = 0LL;
      v101 = 1;
      v10 = SRCacheContext_Open(v95, L"PackageExternalLocation\\Data", 0LL, &v100);
      if ( v101 )
      {
        v34 = *v99;
        *v99 = v100;
        if ( v34 )
          SRCacheContext_Close(v34);
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        goto LABEL_77;
      }
      if ( !v96 )
      {
        v10 = -2140733422;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)0x80670012LL);
        goto LABEL_77;
      }
      v134 = 0LL;
      memset_0(v135, 0, sizeof(v135));
      v136 = 0LL;
      v138 = v135;
      v137 = 256LL;
      v35 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v134, v33);
      v10 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v35);
        goto LABEL_75;
      }
      v99 = (__int64 *)&v102;
      v100 = 0LL;
      v101 = 1;
      v10 = SRCacheContext_OpenSubContext(v96, v138, 0LL, &v100);
      if ( v101 )
      {
        v36 = *v99;
        *v99 = v100;
        if ( v36 )
          SRCacheContext_Close(v36);
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C0,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        goto LABEL_75;
      }
      v37 = v102 != 0LL;
      v38 = SRCacheContext_AddToCache(v96, L"PackageExternalLocation\\Data");
      v10 = v38;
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
          (const char *)(unsigned int)v10);
LABEL_75:
        v39 = v134;
        v134 = 0LL;
        if ( v39 )
          SRCache_Free();
LABEL_77:
        v40 = v96;
        v96 = 0LL;
        if ( v40 )
          SRCacheContext_Close(v40);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        v41 = v102;
        v102 = 0LL;
        if ( v41 )
          SRCacheContext_Close(v41);
        if ( v10 < 0 )
        {
LABEL_98:
          v32 = 231LL;
          goto LABEL_99;
        }
        goto LABEL_208;
      }
      v42 = v134;
      v134 = 0LL;
      if ( v42 )
        SRCache_Free();
      v43 = v96;
      v96 = 0LL;
      if ( v43 )
        SRCacheContext_Close(v43);
      v44 = v102;
      if ( !v37 )
      {
        v102 = 0LL;
        goto LABEL_206;
      }
      v101 = 1;
      v99 = (__int64 *)&v107[1];
      v100 = 0LL;
      Field_String = SRCacheContext_GetField_String(v102, L"Path", &v100);
      v10 = Field_String;
      if ( Field_String >= 0 )
        v10 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25E,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)Field_String);
      if ( v101 )
      {
        v46 = *v99;
        *v99 = v100;
        if ( v46 )
          SRCache_Free();
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        v47 = v102;
        v102 = 0LL;
        if ( v47 )
          SRCacheContext_Close(v47);
        goto LABEL_98;
      }
      v44 = v102;
      v102 = 0LL;
      *(_QWORD *)&v106 = v33;
      goto LABEL_206;
    case 4:
      if ( v20 )
        goto LABEL_108;
      v10 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              0LL,
              (__int64 *)&v104);
      if ( v10 < 0 )
      {
        v26 = 169LL;
        goto LABEL_44;
      }
      v20 = v104;
      if ( !v104 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xAA,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (__int64)"Unknown user",
          v93);
        v48 = v107[1];
        v107[1] = 0LL;
        if ( v48 )
          SRCache_Free();
        goto LABEL_236;
      }
      v13 = v108;
LABEL_108:
      if ( !v13 )
      {
        v10 = -2147024809;
        v49 = 225LL;
LABEL_153:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v49,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v10);
        v26 = 172LL;
        goto LABEL_44;
      }
      v110 = 0LL;
      v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              (unsigned __int64)v20,
              v13,
              (__int64 *)&v110);
      if ( v10 < 0 )
      {
        v49 = 228LL;
        goto LABEL_153;
      }
      v50 = v110;
      if ( !v110 )
        goto LABEL_208;
      v99 = &v97;
      v103 = 0LL;
      v97 = 0LL;
      v100 = 0LL;
      v101 = 1;
      v10 = SRCacheContext_Open(v95, L"PackageExternalLocation\\Data", 0LL, &v100);
      if ( v101 )
      {
        v51 = *v99;
        *v99 = v100;
        if ( v51 )
          SRCacheContext_Close(v51);
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        goto LABEL_131;
      }
      if ( !v97 )
      {
        v10 = -2140733422;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)0x80670012LL);
        goto LABEL_131;
      }
      v139 = 0LL;
      memset_0(v140, 0, sizeof(v140));
      v141 = 0LL;
      v143 = v140;
      v142 = 256LL;
      v52 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v139, v50);
      v10 = v52;
      if ( v52 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v52);
        goto LABEL_129;
      }
      v99 = (__int64 *)&v103;
      v100 = 0LL;
      v101 = 1;
      v10 = SRCacheContext_OpenSubContext(v97, v143, 0LL, &v100);
      if ( v101 )
      {
        v53 = *v99;
        *v99 = v100;
        if ( v53 )
          SRCacheContext_Close(v53);
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C0,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        goto LABEL_129;
      }
      v54 = v103 != 0LL;
      v55 = SRCacheContext_AddToCache(v97, L"PackageExternalLocation\\Data");
      v10 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v55);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
LABEL_129:
        v56 = v139;
        v139 = 0LL;
        if ( v56 )
          SRCache_Free();
LABEL_131:
        v57 = v97;
        v97 = 0LL;
        if ( v57 )
          SRCacheContext_Close(v57);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        v58 = v103;
        v103 = 0LL;
        if ( v58 )
          SRCacheContext_Close(v58);
        if ( v10 < 0 )
        {
LABEL_152:
          v49 = 231LL;
          goto LABEL_153;
        }
        goto LABEL_208;
      }
      v59 = v139;
      v139 = 0LL;
      if ( v59 )
        SRCache_Free();
      v60 = v97;
      v97 = 0LL;
      if ( v60 )
        SRCacheContext_Close(v60);
      v44 = v103;
      if ( !v54 )
      {
        v103 = 0LL;
        goto LABEL_206;
      }
      v127 = 1;
      v125 = &v107[1];
      v126 = 0LL;
      v61 = SRCacheContext_GetField_String(v103, L"Path", &v126);
      v10 = v61;
      if ( v61 >= 0 )
        v10 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25E,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v61);
      if ( v127 )
      {
        v62 = *v125;
        *v125 = v126;
        if ( v62 )
          SRCache_Free();
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        v63 = v103;
        v103 = 0LL;
        if ( v63 )
          SRCacheContext_Close(v63);
        goto LABEL_152;
      }
      v44 = v103;
      v103 = 0LL;
      *(_QWORD *)&v106 = v50;
LABEL_206:
      if ( v44 )
        SRCacheContext_Close(v44);
LABEL_208:
      v23 = v107[1];
LABEL_209:
      if ( !v23 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xCC,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (__int64)"Package %ls not found",
          (const char *)a2);
        v91 = v107[1];
        v107[1] = 0LL;
        if ( v91 )
          SRCache_Free();
        if ( v8 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v8);
        goto LABEL_236;
      }
LABEL_210:
      v81 = -1LL;
      do
        ++v81;
      while ( v23[v81] );
      v82 = *a4;
      v83 = v81 + 1;
      *a4 = v83;
      if ( (unsigned int)v82 < v83 )
      {
        v84 = v107[1];
        v107[1] = 0LL;
        if ( v84 )
          SRCache_Free();
        if ( v8 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v8);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
        v85 = v95;
        v95 = 0LL;
        if ( v85 )
          SRCacheManager_Close(v85);
        return 2147942522LL;
      }
      v86 = RtlStringCchCopyW(a5, v82, v23);
      if ( v86 < 0 )
      {
        v87 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xD9,
                (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                (const char *)(unsigned int)v86,
                v92);
        v88 = v107[1];
        v10 = v87;
        v107[1] = 0LL;
        if ( v88 )
          SRCache_Free();
        if ( v8 )
        {
          v31 = v8;
LABEL_52:
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v31);
        }
        goto LABEL_46;
      }
      v89 = v107[1];
      v107[1] = 0LL;
      if ( v89 )
        SRCache_Free();
      if ( v8 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v8);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
      v90 = v95;
      v95 = 0LL;
      if ( v90 )
        SRCacheManager_Close(v90);
      return 0LL;
    case 5:
      if ( v20 )
        goto LABEL_160;
      v10 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              0LL,
              (__int64 *)&v104);
      if ( v10 < 0 )
      {
        v26 = 181LL;
        goto LABEL_44;
      }
      v20 = v104;
      if ( !v104 )
        goto LABEL_184;
      v13 = v108;
LABEL_160:
      v94 = 0;
      if ( !v13 )
      {
        v10 = -2147024809;
        v64 = 225LL;
LABEL_179:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v64,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v10);
        v26 = 187LL;
        goto LABEL_44;
      }
      v111 = 0LL;
      v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              (unsigned __int64)v20,
              v13,
              &v111);
      if ( v10 < 0 )
      {
        v64 = 228LL;
        goto LABEL_179;
      }
      v65 = v111;
      if ( !v111 )
        goto LABEL_183;
      v105 = 0LL;
      v66 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              v111,
              (struct StateRepository::Cache::Context_NoThrow *)&v105,
              &v94);
      v10 = v66;
      if ( v66 < 0 )
      {
        v67 = (unsigned int)v66;
        v68 = 164LL;
LABEL_176:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v68,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v67);
        v72 = v105;
        v105 = 0LL;
        if ( v72 )
          SRCacheContext_Close(v72);
        v64 = 231LL;
        goto LABEL_179;
      }
      v69 = v105;
      if ( v94 )
      {
        v129 = 0LL;
        v128 = &v107[1];
        v130 = 1;
        v70 = SRCacheContext_GetField_String(v105, L"Path", &v129);
        v10 = v70;
        if ( v70 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25E,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v70);
        if ( v130 )
        {
          v71 = *v128;
          *v128 = v129;
          if ( v71 )
            SRCache_Free();
        }
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
            (const char *)(unsigned int)v10);
          v67 = (unsigned int)v10;
          v68 = 169LL;
          goto LABEL_176;
        }
        v69 = v105;
        *(_QWORD *)&v106 = v65;
      }
      v105 = 0LL;
      if ( v69 )
        SRCacheContext_Close(v69);
LABEL_183:
      v23 = v107[1];
      if ( v107[1] )
        goto LABEL_210;
LABEL_184:
      v94 = 0;
      if ( !v108 )
      {
        v10 = -2147024809;
        v73 = 225LL;
LABEL_203:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v73,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v10);
        v26 = 194LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)(unsigned int)v10);
        v27 = v107[1];
        v107[1] = 0LL;
        if ( v27 )
          SRCache_Free();
LABEL_46:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v113);
        v28 = v95;
        v95 = 0LL;
LABEL_244:
        if ( v28 )
          SRCacheManager_Close(v28);
        return (unsigned int)v10;
      }
      v112 = 0LL;
      v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              0LL,
              v108,
              &v112);
      if ( v10 < 0 )
      {
        v73 = 228LL;
        goto LABEL_203;
      }
      v74 = v112;
      if ( !v112 )
        goto LABEL_208;
      P = 0LL;
      v75 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
              (struct StateRepository::Cache::Manager_NoThrow *)&v95,
              v112,
              (struct StateRepository::Cache::Context_NoThrow *)&P,
              &v94);
      v10 = v75;
      if ( v75 < 0 )
      {
        v76 = (unsigned int)v75;
        v77 = 164LL;
LABEL_200:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v77,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
          (const char *)v76);
        v80 = P;
        P = 0LL;
        if ( v80 )
          SRCacheContext_Close(v80);
        v73 = 231LL;
        goto LABEL_203;
      }
      v44 = P;
      if ( v94 )
      {
        v132 = 0LL;
        v131 = &v107[1];
        v133 = 1;
        v78 = SRCacheContext_GetField_String(P, L"Path", &v132);
        v10 = v78;
        if ( v78 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25E,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v78);
        if ( v133 )
        {
          v79 = *v131;
          *v131 = v132;
          if ( v79 )
            SRCache_Free();
        }
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
            (const char *)(unsigned int)v10);
          v76 = (unsigned int)v10;
          v77 = 169LL;
          goto LABEL_200;
        }
        v44 = P;
        *(_QWORD *)&v106 = v74;
      }
      P = 0LL;
      goto LABEL_206;
    default:
      goto LABEL_240;
  }
}
