/*
 * XREFs of ApplyPathModalityToCdsRegistryStore
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     DrvUpdateDisplayDriverParameters
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall ApplyPathModalityToCdsRegistryStore(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char *v5; // rsi
  unsigned int v6; // r15d
  __int64 v7; // rcx
  __int64 i; // rbx
  int updated; // ebp
  struct _devicemodeW *v10; // r14
  unsigned int j; // edx
  __int64 k; // rcx
  __int64 result; // rax

  v5 = (char *)PALLOCMEM(0xDCuLL, 1936876615LL, a3);
  if ( v5 )
  {
    v6 = 0;
    v7 = *(_QWORD *)(W32GetSessionState(v4) + 88);
    for ( i = *(_QWORD *)(v7 + 1096); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        v10 = (struct _devicemodeW *)v5;
        for ( j = 0; j < *(unsigned __int16 *)(a1 + 20); ++j )
        {
          v7 = 296LL * j;
          if ( *(_QWORD *)(v7 + a1 + 304)
            && !_bittest64((const signed __int64 *)(v7 + a1 + 56), 0x24u)
            && *(_DWORD *)(i + 240) == *(_DWORD *)(v7 + a1 + 72)
            && *(_DWORD *)(i + 244) == *(_DWORD *)(v7 + a1 + 76)
            && *(_DWORD *)(i + 248) == *(_DWORD *)(v7 + a1 + 80) )
          {
            v10 = *(struct _devicemodeW **)(v7 + a1 + 304);
            break;
          }
        }
        for ( k = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v7) + 88) + 1096LL); ; k = *(_QWORD *)(k + 128) )
        {
          if ( !k )
          {
            updated = -1073741811;
LABEL_4:
            WdLogSingleEntry4(2LL, i, a1, (__int64)v10, v10 == (struct _devicemodeW *)v5);
            WdLogGlobalForLineNumber = 12557;
            v6 = updated;
            goto LABEL_5;
          }
          if ( k == i )
          {
            break;
          }
        }
        updated = DrvUpdateDisplayDriverParameters(
                    (struct tagGRAPHICS_DEVICE *)k,
                    v10,
                    v10 == (struct _devicemodeW *)v5,
                    0);
        if ( updated < 0 )
        {
          goto LABEL_4;
        }
      }
LABEL_5:
      ;
    }
    GreDeleteFastMutex(v5);
    return v6;
  }
  else
  {
    WdLogSingleEntry2(6LL, 220LL, a1);
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 12520;
  }
  return result;
}
