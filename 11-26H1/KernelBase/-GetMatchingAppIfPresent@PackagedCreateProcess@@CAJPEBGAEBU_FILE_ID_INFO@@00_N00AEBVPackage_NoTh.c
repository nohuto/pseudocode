/*
 * XREFs of ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015DB24
 * Callers:
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180006650 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800D07B4 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x18012DF10 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ??0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18015CD94 (--0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x18015D0D8 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x18015D124 (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015D744 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x18015DEC0 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x18015E880 (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x18015E900 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppIfPresent(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a8,
        struct StateRepository::Cache::Manager_NoThrow *a9,
        struct ExtendedPackagedAppContext *a10)
{
  int MatchingAppExecutionAliasIfPresent; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  int MatchingPackageLocation; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char v19; // si
  wchar_t *String2; // r14
  int v21; // r10d
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26[8]; // [rsp+68h] [rbp-99h] BYREF
  __int64 v27; // [rsp+70h] [rbp-91h] BYREF
  __int64 v28; // [rsp+78h] [rbp-89h]
  __int64 v29; // [rsp+80h] [rbp-81h]
  _BYTE v30[20]; // [rsp+88h] [rbp-79h] BYREF
  unsigned int v31; // [rsp+9Ch] [rbp-65h]
  unsigned __int16 *v32; // [rsp+A8h] [rbp-59h]
  wchar_t *v33; // [rsp+D0h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  MatchingAppExecutionAliasIfPresent = PackagedCreateProcess::GetMatchingAppExecutionAliasIfPresent(
                                         a1,
                                         a2,
                                         a3,
                                         a4,
                                         a5,
                                         a6,
                                         a7,
                                         a8,
                                         a9,
                                         (LPCWCH *)a10);
  v12 = MatchingAppExecutionAliasIfPresent;
  if ( MatchingAppExecutionAliasIfPresent < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingAppExecutionAliasIfPresent);
    return v12;
  }
  if ( !*((_DWORD *)a10 + 137) )
  {
    StateRepository::Cache::Entity::Application_NoThrow::Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v30);
    v14 = *(_QWORD *)a8;
    v27 = 0LL;
    LODWORD(v28) = 0;
    v29 = 0LL;
    MatchingPackageLocation = StateRepository::Cache::Entity::Application_NoThrow::FindByPackage(
                                a9,
                                v14,
                                (struct StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *)&v27);
    v12 = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v17 = 142LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingPackageLocation);
      v23 = v27;
      v27 = 0LL;
      if ( v23 )
        SRCacheContext_Close(v23);
LABEL_38:
      StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v30);
      return v12;
    }
    v26[0] = 0;
    MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                (__int64)&v27,
                                v16,
                                (__int64)v30,
                                v26);
    v12 = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v17 = 148LL;
      goto LABEL_36;
    }
    v19 = 0;
    while ( v26[0] )
    {
      String2 = v33;
      if ( v33 )
      {
        v26[1] = 0;
        MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(
                                    a1,
                                    a2,
                                    v33,
                                    a3,
                                    a4,
                                    a5,
                                    a6,
                                    a7,
                                    a10,
                                    &v26[1]);
        v12 = MatchingPackageLocation;
        if ( MatchingPackageLocation < 0 )
        {
          v17 = 160LL;
          goto LABEL_36;
        }
        if ( v26[1] )
        {
          if ( v19 )
          {
            v24 = v27;
            v27 = 0LL;
            if ( v24 )
              SRCacheContext_Close(v24);
            v12 = -2147023728;
            goto LABEL_38;
          }
          MatchingPackageLocation = StringCchCopyW((unsigned __int16 *)a10 + 1, 0x82uLL, v32);
          v12 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v17 = 174LL;
            goto LABEL_36;
          }
          if ( (v31 & 0x10000) != 0 && (v31 & 0x100) != 0 )
          {
            v22 = v21 + 3;
          }
          else if ( (v31 & 8) != 0 && (v31 & 0x100) != 0 )
          {
            v22 = 2;
          }
          else if ( (v31 & 0x10) != 0 || (v31 & 0x200) != 0 )
          {
            v22 = 4;
          }
          else if ( (v31 & 0x20) != 0 )
          {
            v22 = 5;
          }
          else
          {
            v22 = (v31 >> 8) & 1;
          }
          *((_DWORD *)a10 + 137) = v22;
          MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(a10, String2);
          v12 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v17 = 176LL;
            goto LABEL_36;
          }
          MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(a10, &word_1802A5FA4);
          v12 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v17 = 177LL;
            goto LABEL_36;
          }
          v19 = 1;
          *((_BYTE *)a10 + 544) = 0;
        }
        else if ( !v19 )
        {
          MatchingPackageLocation = PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
                                      a1,
                                      a2,
                                      a3,
                                      a4,
                                      a5,
                                      a6,
                                      a7,
                                      (const struct StateRepository::Cache::Entity::Application_NoThrow *)v30,
                                      String2,
                                      a9,
                                      a10,
                                      0);
          v12 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v17 = 184LL;
            goto LABEL_36;
          }
        }
      }
      LODWORD(v28) = v28 + 1;
      MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                  (__int64)&v27,
                                  v18,
                                  (__int64)v30,
                                  v26);
      v12 = MatchingPackageLocation;
      if ( MatchingPackageLocation < 0 )
      {
        v17 = 188LL;
        goto LABEL_36;
      }
    }
    v25 = v27;
    v27 = 0LL;
    if ( v25 )
      SRCacheContext_Close(v25);
    StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v30);
  }
  return 0LL;
}
