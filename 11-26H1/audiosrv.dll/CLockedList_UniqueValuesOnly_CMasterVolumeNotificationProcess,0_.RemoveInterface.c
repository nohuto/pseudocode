/*
 * XREFs of ?RemoveInterface@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 * Callers:
 *     ?DeleteVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 * Callees:
 *     ??$_Copy_memmove@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z
 */

__int64 __fastcall CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::RemoveInterface(
        LPCRITICAL_SECTION lpCriticalSection,
        int a2)
{
  PRTL_CRITICAL_SECTION_DEBUG v4; // rcx
  PRTL_CRITICAL_SECTION_DEBUG i; // r8
  bool v6; // zf
  _RTL_CRITICAL_SECTION **j; // rdx

  EnterCriticalSection(lpCriticalSection);
  v4 = *(PRTL_CRITICAL_SECTION_DEBUG *)&lpCriticalSection[1].LockCount;
  for ( i = lpCriticalSection[1].DebugInfo; i != v4; i = (PRTL_CRITICAL_SECTION_DEBUG)((char *)i + 8) )
  {
    if ( *(_DWORD *)&i->Type == a2 )
    {
      v6 = (*(_DWORD *)(&i->CreatorBackTraceIndex + 1))-- == 1;
      if ( v6 )
      {
        break;
      }
    }
  }
  if ( i != v4 )
  {
    for ( j = &i->CriticalSection; j != (_RTL_CRITICAL_SECTION **)v4; ++j )
    {
      if ( *(_DWORD *)j == a2 )
      {
        v6 = (*((_DWORD *)j + 1))-- == 1;
        if ( v6 )
        {
          continue;
        }
      }
      *(_QWORD *)&i->Type = *j;
      i = (PRTL_CRITICAL_SECTION_DEBUG)((char *)i + 8);
    }
    if ( i != v4 )
    {
      *(_QWORD *)&lpCriticalSection[1].LockCount = std::_Copy_memmove<_GUID *,_GUID *>(
                                                     v4,
                                                     *(_QWORD *)&lpCriticalSection[1].LockCount,
                                                     i);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
