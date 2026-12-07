/*
 * XREFs of EtwpUpdateEnableMask
 * Callers:
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     NtTraceEvent
 * Callees:
 *     EtwpCheckLoggerControlAccess
 *     EtwpReleaseLoggerContext
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 */

char __fastcall EtwpUpdateEnableMask(__int64 a1, char a2, char a3, char a4, _WORD *a5)
{
  char result; // al
  _DWORD *v6; // rsi
  unsigned int i; // r14d
  __int64 v10; // rbx
  int v11; // ebp
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rbx

  result = a3;
  v6 = (_DWORD *)(a1 + 136);
  for ( i = 0; i < 0x10; ++i )
  {
    if ( *(v6 - 2) )
    {
      if ( !result || (*v6 & 0x400) != 0 )
      {
        v10 = *((unsigned __int16 *)v6 - 1);
        v11 = 0;
        if ( !a2 || (_DWORD)v10 == *(unsigned __int16 *)(a1 + 88) )
        {
          v12 = *(_QWORD *)(a1 + 648);
          v13 = *((unsigned __int16 *)v6 - 1);
          if ( (unsigned int)v10 < *(_DWORD *)(v12 + 16)
            && (*(_QWORD *)(*(_QWORD *)(v12 + 712) + 8 * v10) & 1) == 0
            && ExAcquireRundownProtectionCacheAwareEx(
                 *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v12 + 704) + 8 * v10),
                 1u) )
          {
            if ( (unsigned int)v10 >= *(_DWORD *)(v12 + 16)
              || (_mm_lfence(), v14 = *(_QWORD *)(*(_QWORD *)(v12 + 712) + 8 * v10), (v14 & 1) != 0) )
            {
              ExReleaseRundownProtectionCacheAwareEx(
                *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v12 + 704) + 8 * v13),
                1u);
            }
            else if ( *(_DWORD *)(v14 + 320) )
            {
              if ( v14 )
              {
                if ( !a4 || a2 )
                {
                  if ( (*(_DWORD *)(v14 + 12) & 0x1000000) != 0 )
                  {
                    v11 = -1073741790;
                  }
                }
                else if ( (*(_DWORD *)(v14 + 12) & 0x80u) != 0 )
                {
                  v11 = EtwpCheckLoggerControlAccess(0x200u, v14);
                }
                ExReleaseRundownProtectionCacheAwareEx(
                  *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v14 + 1360) + 704LL)
                                                 + 8LL * *(unsigned int *)v14),
                  1u);
                if ( !v11 )
                {
                  *a5 |= 1 << (i & 0xF);
                }
              }
            }
            else
            {
              EtwpReleaseLoggerContext((unsigned int *)v14, 0);
            }
          }
        }
      }
      result = a3;
    }
    v6 += 8;
  }
  return result;
}
