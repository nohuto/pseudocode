/*
 * XREFs of ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x18012DF10
 * Callers:
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015D744 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015DB24 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800A2758 (-Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1.c)
 *     ?Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@ApplicationExtension_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800A2B6C (-Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@A.c)
 *     ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180111738 (-OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ??1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18011399C (--1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18012E324 (--1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x18015DEC0 (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x18015E880 (-SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x18015E900 (-SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const struct StateRepository::Cache::Entity::Application_NoThrow *a8,
        wchar_t *String2,
        struct StateRepository::Cache::Manager_NoThrow *a10,
        struct ExtendedPackagedAppContext *a11,
        bool a12)
{
  const struct StateRepository::Cache::Entity::Application_NoThrow *v12; // r15
  unsigned __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  int MatchingPackageLocation; // ebx
  __int64 v17; // rcx
  __int64 v19; // rdx
  struct ExtendedPackagedAppContext *v20; // rdi
  wchar_t *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // r8
  const unsigned __int16 *v24; // r14
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  bool v29[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __m256i v32; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *String1; // [rsp+90h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int128 v38; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  wchar_t *v41[2]; // [rsp+E8h] [rbp-20h]
  __int128 v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v12 = a8;
  v30 = 0LL;
  LODWORD(v31) = 0;
  v13 = *(_QWORD *)a8;
  v32.m256i_i64[0] = 0LL;
  v14 = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
          (StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *)&v30,
          a10,
          v13);
  MatchingPackageLocation = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AF,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingPackageLocation);
LABEL_3:
    v17 = v30;
    v30 = 0LL;
LABEL_4:
    if ( v17 )
      SRCacheContext_Close(v17);
    return (unsigned int)MatchingPackageLocation;
  }
  v37 = 0LL;
  memset(&v32.m256i_u64[1], 0, 24);
  v34 = 0LL;
  v35 = 0LL;
  String1 = 0LL;
  v36 = 0LL;
  LOBYTE(a8) = 0;
  MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
                              &v30,
                              v15,
                              (__int64)&v32.m256i_i64[1],
                              &a8);
  if ( MatchingPackageLocation < 0 )
  {
    v19 = 267LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingPackageLocation);
LABEL_10:
    StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
    goto LABEL_3;
  }
  v20 = a11;
  while ( 1 )
  {
    if ( !(_BYTE)a8 )
      goto LABEL_44;
    v21 = String1;
    if ( !_wcsicmp(String1, L"Windows.AppExecutionAlias") || !a12 && !_wcsicmp(v21, L"Windows.FullTrustProcess") )
    {
      v22 = v34;
      if ( (_QWORD)v34 )
        break;
    }
LABEL_23:
    LODWORD(v31) = v31 + 1;
    MatchingPackageLocation = StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::Get(
                                &v30,
                                v22,
                                (__int64)&v32.m256i_i64[1],
                                &a8);
    if ( MatchingPackageLocation < 0 )
    {
      v19 = 312LL;
      goto LABEL_9;
    }
  }
  v38 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  v29[0] = 0;
  v39 = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  MatchingPackageLocation = StateRepository::Cache::Entity::Activation_NoThrow::Get(a10, v34, v23, (__int64)&v38, v29);
  if ( MatchingPackageLocation < 0 )
  {
    v27 = 287LL;
    goto LABEL_50;
  }
  if ( !v29[0] )
    goto LABEL_22;
  v24 = v41[0];
  if ( !_wcsicmp(v41[0], String2) )
    goto LABEL_22;
  v29[0] = 0;
  MatchingPackageLocation = PackagedCreateProcess::GetMatchingPackageLocation(a1, a2, v24, a3, a4, a5, a6, a7, v20, v29);
  if ( MatchingPackageLocation < 0 )
  {
    v25 = 296LL;
    goto LABEL_48;
  }
  if ( !v29[0] )
  {
LABEL_22:
    StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
    goto LABEL_23;
  }
  MatchingPackageLocation = StringCchCopyW((unsigned __int16 *)v20 + 1, 0x82uLL, *((unsigned __int16 **)v12 + 4));
  if ( MatchingPackageLocation < 0 )
  {
    v25 = 300LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingPackageLocation);
    StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
    StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
    v17 = v30;
    v30 = 0LL;
    goto LABEL_4;
  }
  if ( (v39 & 0x40) != 0 && (v39 & 0x100) != 0 )
  {
    v26 = 3;
  }
  else if ( (v39 & 8) != 0 && (v39 & 0x100) != 0 )
  {
    v26 = 2;
  }
  else if ( (v39 & 0x10) != 0 || (v39 & 0x200) != 0 )
  {
    v26 = 4;
  }
  else if ( (v39 & 0x20) != 0 )
  {
    v26 = 5;
  }
  else
  {
    v26 = ((unsigned int)v39 >> 8) & 1;
  }
  *((_DWORD *)v20 + 137) = v26;
  MatchingPackageLocation = ExtendedPackagedAppContext::SetExeLocation(v20, v24);
  if ( MatchingPackageLocation < 0 )
  {
    v27 = 302LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)MatchingPackageLocation);
    StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
    goto LABEL_10;
  }
  MatchingPackageLocation = ExtendedPackagedAppContext::SetCategory(v20, v21);
  if ( MatchingPackageLocation < 0 )
  {
    v27 = 303LL;
    goto LABEL_50;
  }
  *((_BYTE *)v20 + 544) = _wcsicmp(v21, L"Windows.AppExecutionAlias") == 0;
  StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow((StateRepository::Cache::Entity::Activation_NoThrow *)&v38);
LABEL_44:
  StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v32.m256i_u64[1]);
  v28 = v30;
  v30 = 0LL;
  if ( v28 )
    SRCacheContext_Close(v28);
  return 0LL;
}
