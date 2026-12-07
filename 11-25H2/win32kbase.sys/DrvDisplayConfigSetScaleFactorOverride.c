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

__int64 __fastcall DrvDisplayConfigSetScaleFactorOverride(_DWORD *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct _LUID *v11; // rdx
  __int64 v12; // r8
  __int64 *i; // rbx
  ULONG LowPart; // eax
  struct _DPI_INFORMATION *v15; // r9
  int v16; // eax
  struct _LUID *v17; // rcx
  _ERESOURCE *v19; // [rsp+50h] [rbp+18h] BYREF

  v6 = -1073741811;
  v19 = **(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreAcquireSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v19);
  v12 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  for ( i = *(__int64 **)(v12 + 3848); i; i = (__int64 *)*i )
  {
    if ( (i[5] & 0x401) == 1 )
    {
      v11 = (struct _LUID *)i[321];
      if ( ((unsigned __int64)&v11->HighPart & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        LowPart = v11[20].LowPart;
        if ( (LowPart & 0x800000) != 0 )
        {
          v15 = (struct _DPI_INFORMATION *)(i + 305);
          if ( a2 )
          {
            if ( *a2 )
            {
              v16 = SetScaleFactorOverride(v11 + 30, v11[31].LowPart, a1[5], v15);
              v6 = v16;
              if ( v16 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v16,
                  (int)a1[5],
                  *(int *)(i[321] + 244),
                  *(unsigned int *)(i[321] + 240),
                  *(unsigned int *)(i[321] + 248));
                WdLogGlobalForLineNumber = 19344;
              }
            }
            else if ( (LowPart & 4) != 0 )
            {
              v17 = v11 + 30;
              LODWORD(v11) = v11[31].LowPart;
LABEL_12:
              v6 = SetScaleFactorOverride(v17, (unsigned int)v11, a1[5], v15);
              break;
            }
          }
          else
          {
            v17 = v11 + 30;
            if ( a1[2] == v11[30].LowPart && a1[3] == v11[30].HighPart )
            {
              v11 = (struct _LUID *)v11[31].LowPart;
              if ( a1[4] == (_DWORD)v11 )
              {
                goto LABEL_12;
              }
            }
          }
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v19, (__int64)v11, v12);
  if ( v6 >= 0 )
  {
    UserNotifyUniversalScaleFactorChanged();
  }
  return (unsigned int)v6;
}
