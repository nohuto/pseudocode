/*
 * XREFs of EtwpEventTracingCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpGetNextGuidEntry
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeGetPrcb
 *     PcwAddInstance
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpEventTracingCounterSetCallback(int a1, __int64 a2)
{
  __int64 result; // rax
  _PCW_BUFFER *v3; // r13
  struct _ETW_SILODRIVERSTATE *v4; // rsi
  __int64 v5; // r8
  _DWORD *i; // rdx
  _QWORD *NextGuidEntry; // rax
  NTSTATUS v8; // edi
  __int64 j; // r14
  unsigned int *v10; // rbx
  unsigned int v11; // edi
  int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _PCW_DATA Data; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h]
  const wchar_t *v17; // [rsp+50h] [rbp-11h]
  _BYTE v18[24]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v19; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+1Fh]

  v16 = 3014700LL;
  v17 = L"EventTracingCounterSet";
  result = 0LL;
  v20 = 0LL;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    v3 = *(_PCW_BUFFER **)(a2 + 24);
    v4 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    if ( v5 == 1 )
    {
      *(_QWORD *)&v18[12] = 0LL;
      *(_DWORD *)&v18[20] = 0;
      for ( i = 0LL; ; i = NextGuidEntry )
      {
        NextGuidEntry = EtwpGetNextGuidEntry((__int64)v4, i, 0);
        if ( !NextGuidEntry )
        {
          break;
        }
        if ( *((_DWORD *)NextGuidEntry + 24) )
        {
          if ( (_QWORD *)NextGuidEntry[7] == NextGuidEntry + 7 )
          {
            ++*(_DWORD *)&v18[20];
          }
          else
          {
            ++*(_DWORD *)&v18[12];
          }
        }
        else
        {
          ++*(_DWORD *)&v18[16];
        }
      }
      *(_DWORD *)v18 = v4->EtwpCounters.SessionCount;
      *(_QWORD *)&v18[4] = *(_QWORD *)v4->EtwpCounters.PoolUsage;
      Data.Data = v18;
      Data.Size = 24;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v8 = guard_dispatch_icall_no_overrides(v3);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        return (unsigned int)ExpPcwDisabledStatus();
      }
    }
    else
    {
      v8 = 0;
      for ( j = 0LL; (unsigned int)j < v4->MaxLoggers; j = (unsigned int)(j + 1) )
      {
        v10 = EtwpAcquireLoggerContextByLoggerId(v4, j, 0);
        if ( v10 )
        {
          v19 = 0LL;
          v20 = 0LL;
          if ( v10[75] == 1 )
          {
            LODWORD(v19) = v10[1] * v10[58];
          }
          else
          {
            DWORD1(v19) = v10[1] * v10[58];
          }
          v11 = 0;
          v12 = KeNumberProcessors_0;
          LODWORD(v20) = v10[60];
          HIDWORD(v20) = v10[86];
          if ( (_DWORD)KeNumberProcessors_0 )
          {
            do
            {
              v13 = *((_QWORD *)v10 + 170);
              if ( v13 == EtwpHostSiloState )
              {
                v14 = *(_QWORD *)(KeGetPrcb(v11) + 35752) + 320LL;
              }
              else
              {
                v14 = *(_QWORD *)(v13 + 4416) + ((unsigned __int64)v11 << 6);
              }
              ++v11;
              *((_QWORD *)&v19 + 1) += *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * j);
            }
            while ( v11 != v12 );
          }
          Data.Size = 24;
          Data.Data = &v19;
          v8 = PcwAddInstance(v3, (PCUNICODE_STRING)(v10 + 34), j, 1u, &Data);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v10 + 170) + 704LL) + 8LL * *v10),
            1u);
          if ( v8 < 0 )
          {
            break;
          }
        }
      }
    }
    return (unsigned int)v8;
  }
  return result;
}
