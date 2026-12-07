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
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 i; // rbx
  int updated; // ebp
  __int64 v14; // r9
  struct _devicemodeW *v15; // r14
  __int64 j; // rdx
  __int64 k; // rcx
  __int64 result; // rax

  v6 = (char *)PALLOCMEM(0xDCuLL, 1936876615LL, a3);
  if ( v6 )
  {
    v9 = 0;
    v10 = *(_QWORD *)(W32GetSessionState(v5, v4, v7, v8) + 88);
    for ( i = *(_QWORD *)(v10 + 1096); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        v14 = *(unsigned __int16 *)(a1 + 20);
        v15 = (struct _devicemodeW *)v6;
        for ( j = 0LL; (unsigned int)j < (unsigned int)v14; j = (unsigned int)(j + 1) )
        {
          v10 = 296LL * (unsigned int)j;
          v11 = *(_QWORD *)(v10 + a1 + 304);
          if ( v11
            && !_bittest64((const signed __int64 *)(v10 + a1 + 56), 0x24u)
            && *(_DWORD *)(i + 240) == *(_DWORD *)(v10 + a1 + 72)
            && *(_DWORD *)(i + 244) == *(_DWORD *)(v10 + a1 + 76)
            && *(_DWORD *)(i + 248) == *(_DWORD *)(v10 + a1 + 80) )
          {
            v15 = *(struct _devicemodeW **)(v10 + a1 + 304);
            break;
          }
        }
        for ( k = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v10, j, v11, v14) + 88) + 1096LL); ; k = *(_QWORD *)(k + 128) )
        {
          if ( !k )
          {
            updated = -1073741811;
LABEL_4:
            WdLogSingleEntry4(2LL, i, a1, (__int64)v15, v15 == (struct _devicemodeW *)v6);
            WdLogGlobalForLineNumber = 12557;
            v9 = updated;
            goto LABEL_5;
          }
          if ( k == i )
          {
            break;
          }
        }
        updated = DrvUpdateDisplayDriverParameters(
                    (struct tagGRAPHICS_DEVICE *)k,
                    v15,
                    v15 == (struct _devicemodeW *)v6,
                    0);
        if ( updated < 0 )
        {
          goto LABEL_4;
        }
      }
LABEL_5:
      ;
    }
    GreDeleteFastMutex(v6);
    return v9;
  }
  else
  {
    WdLogSingleEntry2(6LL, 220LL, a1);
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 12520;
  }
  return result;
}
