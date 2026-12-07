/*
 * XREFs of ?RemoveInterface@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJVCDuckingNotification@@@Z
 * Callers:
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 * Callees:
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ??4CDuckingNotification@@QEAAAEAV0@AEBV0@@Z
 *     ??R_lambda_958c91c43235a8789bf8f41d13e0d823_@@QEBA@AEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@Z
 */

__int64 __fastcall CLockedList_UniqueValuesOnly<CDuckingNotification,0>::RemoveInterface(
        LPCRITICAL_SECTION lpCriticalSection,
        CDuckingNotification *this)
{
  __int64 v4; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbx
  CDuckingNotification *v6; // rcx
  _BYTE *v7; // rdx
  __int64 i; // rsi
  __int64 v11; // rsi
  CDuckingNotification *v12; // rsi
  CDuckingNotification *v13; // rdi
  __int64 v14; // rdx
  _BYTE v15[16]; // [rsp+20h] [rbp-48h] BYREF
  CDuckingNotification *v16; // [rsp+30h] [rbp-38h] BYREF
  _BYTE *v17; // [rsp+38h] [rbp-30h]

  EnterCriticalSection(lpCriticalSection);
  v15[0] = 0;
  v4 = *(_QWORD *)&lpCriticalSection[1].LockCount;
  DebugInfo = lpCriticalSection[1].DebugInfo;
  v6 = this;
  v16 = this;
  v7 = v15;
  v17 = v15;
  while ( DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)v4 )
  {
    if ( LODWORD(DebugInfo->CriticalSection) == *((_DWORD *)v6 + 2)
      && (!*(_QWORD *)&DebugInfo->Type || !*(_QWORD *)v6 || *(_QWORD *)&DebugInfo->Type == *(_QWORD *)v6) )
    {
      *v7 = 1;
      if ( LODWORD(DebugInfo[1].CriticalSection)-- == 1 )
      {
        break;
      }
      v7 = v17;
      v6 = v16;
    }
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 64);
  }
  if ( DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)v4 )
  {
    for ( i = (__int64)&DebugInfo[1].ProcessLocksList; i != v4; i += 64LL )
    {
      if ( !_lambda_958c91c43235a8789bf8f41d13e0d823_::operator()((_BYTE **)&v16, i) )
      {
        CDuckingNotification::operator=((__int64)DebugInfo, v14);
        LODWORD(DebugInfo[1].CriticalSection) = *(_DWORD *)(i + 56);
        DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 64);
      }
    }
    if ( DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)v4 )
    {
      v11 = *(_QWORD *)&lpCriticalSection[1].LockCount;
      while ( v4 != v11 )
      {
        CDuckingNotification::operator=((__int64)DebugInfo, v4);
        LODWORD(DebugInfo[1].CriticalSection) = *(_DWORD *)(v4 + 56);
        DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 64);
        v4 += 64LL;
      }
      v12 = *(CDuckingNotification **)&lpCriticalSection[1].LockCount;
      v13 = (CDuckingNotification *)DebugInfo;
      if ( DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)v12 )
      {
        do
        {
          CDuckingNotification::~CDuckingNotification(v13);
          v13 = (CDuckingNotification *)((char *)v13 + 64);
        }
        while ( v13 != v12 );
      }
      *(_QWORD *)&lpCriticalSection[1].LockCount = DebugInfo;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  CDuckingNotification::~CDuckingNotification(this);
  return 0LL;
}
