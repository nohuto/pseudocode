/*
 * XREFs of ??1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18012E324
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x18012DF10 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::Activation_NoThrow::~Activation_NoThrow(
        StateRepository::Cache::Entity::Activation_NoThrow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    SRCache_Free(v2);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    SRCache_Free(v3);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    SRCache_Free(v4);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
    SRCache_Free(v5);
  v6 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v6 )
    SRCache_Free(v6);
  v7 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v7 )
    SRCache_Free(v7);
  v8 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v8 )
    SRCache_Free(v8);
}
