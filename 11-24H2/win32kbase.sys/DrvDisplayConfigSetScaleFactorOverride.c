/*
 * XREFs of DrvDisplayConfigSetScaleFactorOverride
 * Callers:
 *     DrvDisplayConfigSetDeviceInfo
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?SetScaleFactorOverride@@YAJAEAU_LUID@@IHPEAU_DPI_INFORMATION@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     UserNotifyUniversalScaleFactorChanged
 */

__int64 __fastcall DrvDisplayConfigSetScaleFactorOverride(_DWORD *a1, _DWORD *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  struct _LUID *v6; // rdx
  __int64 v7; // r8
  __int64 *i; // rbx
  ULONG LowPart; // eax
  struct _DPI_INFORMATION *v10; // r9
  int v11; // eax
  struct _LUID *v12; // rcx
  _ERESOURCE *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = -1073741811;
  v14 = **(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v14);
  v7 = *(_QWORD *)(W32GetSessionState(v5) + 88);
  for ( i = *(__int64 **)(v7 + 3848); i; i = (__int64 *)*i )
  {
    if ( (i[5] & 0x401) == 1 )
    {
      v6 = (struct _LUID *)i[321];
      if ( ((unsigned __int64)&v6->HighPart & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        LowPart = v6[20].LowPart;
        if ( (LowPart & 0x800000) != 0 )
        {
          v10 = (struct _DPI_INFORMATION *)(i + 305);
          if ( a2 )
          {
            if ( *a2 )
            {
              v11 = SetScaleFactorOverride(v6 + 30, v6[31].LowPart, a1[5], v10);
              v4 = v11;
              if ( v11 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v11,
                  (int)a1[5],
                  *(int *)(i[321] + 244),
                  *(unsigned int *)(i[321] + 240),
                  *(unsigned int *)(i[321] + 248));
                WdLogGlobalForLineNumber = 19344;
              }
            }
            else if ( (LowPart & 4) != 0 )
            {
              v12 = v6 + 30;
              LODWORD(v6) = v6[31].LowPart;
LABEL_12:
              v4 = SetScaleFactorOverride(v12, (unsigned int)v6, a1[5], v10);
              break;
            }
          }
          else
          {
            v12 = v6 + 30;
            if ( a1[2] == v6[30].LowPart && a1[3] == v6[30].HighPart )
            {
              v6 = (struct _LUID *)v6[31].LowPart;
              if ( a1[4] == (_DWORD)v6 )
              {
                goto LABEL_12;
              }
            }
          }
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v14, (__int64)v6, v7);
  if ( v4 >= 0 )
  {
    UserNotifyUniversalScaleFactorChanged();
  }
  return (unsigned int)v4;
}
