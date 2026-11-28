/*
 * XREFs of ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800D07B4
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015D744 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015DB24 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow(
        StateRepository::Cache::Entity::Application_NoThrow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v2 )
    SRCache_Free(v2);
  v3 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v3 )
    SRCache_Free(v3);
  v4 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v4 )
    SRCache_Free(v4);
  v5 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v5 )
    SRCache_Free(v5);
  v6 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v6 )
    SRCache_Free(v6);
  v7 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v7 )
    SRCache_Free(v7);
  v8 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v8 )
    SRCache_Free(v8);
  v9 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v9 )
    SRCache_Free(v9);
  v10 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v10 )
    SRCache_Free(v10);
  v11 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v11 )
    SRCache_Free(v11);
  v12 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v12 )
    SRCache_Free(v12);
  v13 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v13 )
    SRCache_Free(v13);
}
