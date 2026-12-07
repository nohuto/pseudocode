/*
 * XREFs of DrvDisplayConfigGetScaleFactorOverrides
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall DrvDisplayConfigGetScaleFactorOverrides(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 *i; // r9
  _DWORD *v13; // rcx
  int v14; // eax
  unsigned int v15; // edi

  v4 = a2;
  v6 = **(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreAcquireSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))EngAcquireSemaphoreShared, v6);
  v11 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  for ( i = *(__int64 **)(v11 + 3848); i; i = (__int64 *)*i )
  {
    if ( (i[5] & 0x401) == 1 )
    {
      v13 = (_DWORD *)i[321];
      if ( ((unsigned __int64)(v13 + 1) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        v14 = v13[40];
        if ( (v14 & 0x800000) != 0 )
        {
          if ( v4 )
          {
            if ( (v14 & 4) != 0 )
            {
              goto LABEL_8;
            }
          }
          else if ( *(_DWORD *)(a1 + 8) == v13[60] && *(_DWORD *)(a1 + 12) == v13[61] && *(_DWORD *)(a1 + 16) == v13[62] )
          {
LABEL_8:
            *(_QWORD *)(a1 + 20) = i[315];
            *(_DWORD *)(a1 + 28) = *((_DWORD *)i + 632);
            break;
          }
        }
      }
    }
  }
  v15 = i == 0LL ? 0xC000000D : 0;
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v6,
    v11);
  return v15;
}
