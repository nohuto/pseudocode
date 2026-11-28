/*
 * XREFs of ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158464
 * Callers:
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x18007500C (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 * Callees:
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003E94 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180157148 (--0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x1801575A0 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801575EC (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180157C78 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x180158058 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x1801587DC (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180159814 (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180159894 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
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
  unsigned int v13; // ebx
  __int64 v15; // rdx
  int MatchingPackageLocation; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  char v20; // r14
  wchar_t *String2; // rsi
  int v22; // r10d
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27[8]; // [rsp+68h] [rbp-99h] BYREF
  __int64 v28; // [rsp+70h] [rbp-91h] BYREF
  __int64 v29; // [rsp+78h] [rbp-89h]
  __int64 v30; // [rsp+80h] [rbp-81h]
  _BYTE v31[20]; // [rsp+88h] [rbp-79h] BYREF
  unsigned int v32; // [rsp+9Ch] [rbp-65h]
  unsigned __int16 *v33; // [rsp+A8h] [rbp-59h]
  wchar_t *v34; // [rsp+D0h] [rbp-31h]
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
                                         a10);
  v13 = MatchingAppExecutionAliasIfPresent;
  if ( MatchingAppExecutionAliasIfPresent < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingAppExecutionAliasIfPresent);
    return v13;
  }
  if ( !*((_DWORD *)a10 + 137) )
  {
    StateRepository::Cache::Entity::Application_NoThrow::Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v31);
    v15 = *(_QWORD *)a8;
    v28 = 0LL;
    LODWORD(v29) = 0;
    v30 = 0LL;
    MatchingPackageLocation = StateRepository::Cache::Entity::Application_NoThrow::FindByPackage(
                                a9,
                                v15,
                                (struct StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *)&v28);
    v13 = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v18 = 142LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingPackageLocation);
      v24 = v28;
      v28 = 0LL;
      if ( v24 )
        SRCacheContext_Close(v24);
LABEL_37:
      StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v31);
      return v13;
    }
    v27[0] = 0;
    MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                (__int64)&v28,
                                v17,
                                (__int64)v31,
                                v27);
    v13 = MatchingPackageLocation;
    if ( MatchingPackageLocation < 0 )
    {
      v18 = 148LL;
      goto LABEL_35;
    }
    v20 = 0;
    while ( v27[0] )
    {
      String2 = v34;
      if ( v34 )
      {
        v27[1] = 0;
        MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(
                                    a1,
                                    a2,
                                    v34,
                                    a3,
                                    a4,
                                    a5,
                                    a6,
                                    a7,
                                    a10,
                                    &v27[1]);
        v13 = MatchingPackageLocation;
        if ( MatchingPackageLocation < 0 )
        {
          v18 = 160LL;
          goto LABEL_35;
        }
        if ( v27[1] )
        {
          if ( v20 )
          {
            v25 = v28;
            v28 = 0LL;
            if ( v25 )
              SRCacheContext_Close(v25);
            v13 = -2147023728;
            goto LABEL_37;
          }
          v20 = 1;
          MatchingPackageLocation = StringCchCopyW((char *)a10 + 2, 130LL, (char *)v33);
          v13 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v18 = 174LL;
            goto LABEL_35;
          }
          if ( (v32 & 0x10000) != 0 && (v32 & 0x100) != 0 )
          {
            v23 = v22 + 3;
          }
          else if ( (v32 & 8) != 0 && (v32 & 0x100) != 0 )
          {
            v23 = 2;
          }
          else if ( (v32 & 0x10) != 0 || (v32 & 0x200) != 0 )
          {
            v23 = 4;
          }
          else if ( (v32 & 0x20) != 0 )
          {
            v23 = 5;
          }
          else
          {
            v23 = (v32 >> 8) & 1;
          }
          *((_DWORD *)a10 + 137) = v23;
          MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(a10, String2);
          v13 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v18 = 176LL;
            goto LABEL_35;
          }
          MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(a10, &word_1802A2938);
          v13 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v18 = 177LL;
            goto LABEL_35;
          }
          *((_BYTE *)a10 + 544) = 0;
        }
        else if ( !v20 )
        {
          MatchingPackageLocation = PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
                                      a1,
                                      a2,
                                      a3,
                                      a4,
                                      a5,
                                      a6,
                                      a7,
                                      (const struct StateRepository::Cache::Entity::Application_NoThrow *)v31,
                                      String2,
                                      a9,
                                      a10,
                                      0);
          v13 = MatchingPackageLocation;
          if ( MatchingPackageLocation < 0 )
          {
            v18 = 184LL;
            goto LABEL_35;
          }
        }
      }
      LODWORD(v29) = v29 + 1;
      MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                  (__int64)&v28,
                                  v19,
                                  (__int64)v31,
                                  v27);
      v13 = MatchingPackageLocation;
      if ( MatchingPackageLocation < 0 )
      {
        v18 = 188LL;
        goto LABEL_35;
      }
    }
    v26 = v28;
    v28 = 0LL;
    if ( v26 )
      SRCacheContext_Close(v26);
    StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v31);
  }
  return 0LL;
}
