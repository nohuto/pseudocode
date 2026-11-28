/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x18033DB00
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x18033D6FC (--$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x18033DAA0 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  unsigned int v4; // eax
  RTL_SRWLOCK *v6[2]; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+38h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp+40h] BYREF
  FILETIME v10; // [rsp+78h] [rbp+48h] BYREF

  wil::AcquireSRWLockExclusive(v6, (RTL_SRWLOCK *)(a1 + 80));
  v2 = 0;
  if ( *(int *)(a1 + 48) > 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = SystemTimeAsFileTime;
    FileTime1 = (FILETIME)(v3 + ((unsigned __int64)*(unsigned int *)(a1 + 72) << 32) + *(unsigned int *)(a1 + 68));
    if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
    {
      v2 = 3;
      goto LABEL_13;
    }
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((int *)(a1 + 48));
  }
  SystemTimeAsFileTime.dwLowDateTime = 0;
  if ( SHQueryUserNotificationState((QUERY_USER_NOTIFICATION_STATE *)&SystemTimeAsFileTime) >= 0
    && SystemTimeAsFileTime.dwLowDateTime == 6 )
  {
    v2 = 4;
  }
  else
  {
    FileTime2 = 0LL;
    GetSystemTimeAsFileTime(&FileTime2);
    v10 = FileTime2;
    FileTime1 = (FILETIME)(FileTime2.dwLowDateTime
                         + (HIDWORD(*(unsigned __int64 *)&FileTime2) << 32)
                         - *(_QWORD *)(a1 + 32));
    Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
      (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
      &FileTime1);
    v4 = *(_DWORD *)(a1 + 64);
    if ( v4 >= *(_DWORD *)(a1 + 24) )
    {
      v2 = 2;
    }
    else if ( v4 )
    {
      FileTime2 = (FILETIME)(*(_QWORD *)(a1 + 16) + **(_QWORD **)(a1 + 56));
      if ( CompareFileTime(&FileTime2, &v10) >= 0 )
        v2 = 1;
    }
  }
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v6);
  return v2;
}
