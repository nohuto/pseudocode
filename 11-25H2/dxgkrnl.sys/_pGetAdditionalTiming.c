/*
 * XREFs of _pGetAdditionalTiming
 * Callers:
 *     ?_GetAdditionalTiming@MonitorModes@DxgMonitor@@QEAAJPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callees:
 *     _pGetAdditionalModeEntry
 *     _pLoadAdditinalMode
 */

__int64 __fastcall pGetAdditionalTiming(int a1, char a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // esi
  __int64 v5; // rdi
  _DWORD *i; // rbx
  int AdditinalMode; // eax

  v4 = 0;
  v5 = a1;
  if ( a1 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 877;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 878;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 879;
  }
  if ( (_DWORD)v5 == 15 )
  {
    *a3 = 0;
    *a4 = 0LL;
    return 0LL;
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&qword_14016C810, 0);
    if ( (_DWORD)v5 == -2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 281;
    }
    for ( i = qword_14016D640; i; i = *(_DWORD **)i )
    {
      if ( (_DWORD)v5 == i[2] && a2 == *((_BYTE *)i + 12) )
      {
        goto LABEL_18;
      }
    }
    ExReleasePushLockEx((__int64)&qword_14016C810, 0LL);
    ExAcquirePushLockExclusiveEx(&qword_14016C810, 0);
    if ( (_DWORD)v5 == -2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 281;
    }
    for ( i = qword_14016D640; i; i = *(_DWORD **)i )
    {
      if ( (_DWORD)v5 == i[2] && a2 == *((_BYTE *)i + 12) )
      {
        goto LABEL_18;
      }
    }
    AdditinalMode = pLoadAdditinalMode(v5);
    v4 = AdditinalMode;
    if ( AdditinalMode == -1073741772 || AdditinalMode == -1073741275 )
    {
      WdLogSingleEntry1(7LL, v5);
      WdLogGlobalForLineNumber = 951;
    }
    else if ( AdditinalMode >= 0 )
    {
      i = pGetAdditionalModeEntry(v5, a2);
      if ( !i )
      {
        WdLogSingleEntry1(7LL, v5);
        WdLogGlobalForLineNumber = 963;
        v4 = -1073741275;
      }
    }
    else
    {
      WdLogSingleEntry2(3LL, v5, AdditinalMode);
      WdLogGlobalForLineNumber = 956;
    }
LABEL_18:
    ExReleasePushLockEx((__int64)&qword_14016C810, 0LL);
    KeLeaveCriticalRegion();
    if ( v4 >= 0 )
    {
      if ( !i )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 987;
      }
      *a3 = i[4];
      *a4 = i + 5;
    }
    else if ( i )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 994;
    }
    return (unsigned int)v4;
  }
}
