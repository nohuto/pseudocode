/*
 * XREFs of RaidHandleTraceNotifyType
 * Callers:
 *     StorPortNotification
 * Callees:
 *     _guard_dispatch_icall
 *     PortTraceErrorDrainList
 *     PortTraceErrorFreeDriver
 *     PortTraceInitGlobalLogger
 *     PortTraceInitTracing
 */

void __fastcall RaidHandleTraceNotifyType(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int TraceInformation; // eax
  CHAR *v9; // rbx
  void (__fastcall *v10)(_QWORD); // rax
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  unsigned int v15; // r11d
  __int64 v16; // rdx
  _SLIST_HEADER *v17; // rdi
  unsigned int i; // r10d
  __int64 v19; // r8
  _SLIST_HEADER *v20; // rdi

  if ( a2 > 2003 )
  {
    v11 = a2 - 2004;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1995;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a3 + 8) - 16LL), 0);
            }
          }
          else
          {
            v15 = *(_DWORD *)(a3 + 8);
            v16 = 0LL;
            v17 = *(_SLIST_HEADER **)a3;
            if ( v15 <= 0xF0 )
            {
              for ( i = 0; i < LODWORD(v17[5].Alignment); ++i )
              {
                v19 = *(_QWORD *)(v17[3].Region + 8LL * i);
                if ( !*(_DWORD *)(v19 + 16) && !_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 16), 1, 0) )
                {
                  *(_DWORD *)(v19 + 20) = v15;
                  v16 = v19 + 32;
                  break;
                }
              }
            }
            *(_QWORD *)(a3 + 16) = v16;
          }
        }
        else
        {
          v20 = *(_SLIST_HEADER **)a3;
          ExpInterlockedPushEntrySList(
            (PSLIST_HEADER)(*(_QWORD *)a3 + 64LL),
            (PSLIST_ENTRY)(*(_QWORD *)(a3 + 8) - 32LL));
          if ( KeGetCurrentIrql() <= 2u )
          {
            PortTraceErrorDrainList((PVOID)v20->Region, v20 + 4);
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)&v20[5].HeaderX64 + 1, 1u);
            KeInsertQueueDpc((PRKDPC)((char *)&v20[5].HeaderX64 + 8), 0LL, 0LL);
          }
        }
      }
      else
      {
        vDbgPrintExWithPrefix("StorMiniport: ", 0xDu, 0, *(PCCH *)a3, *(va_list *)(a3 + 8));
      }
    }
    else
    {
      RtlInitUnicodeString(*(PUNICODE_STRING *)a3, *(PCWSTR *)(a3 + 8));
    }
  }
  else
  {
    if ( a2 == 2003 )
    {
      TraceInformation = WmiQueryTraceInformation(
                           *(TRACE_INFORMATION_CLASS *)a3,
                           *(PVOID *)(a3 + 8),
                           *(_DWORD *)(a3 + 16),
                           *(PULONG *)(a3 + 24),
                           *(PVOID *)(a3 + 32));
      goto LABEL_11;
    }
    v4 = a2 - 1000;
    if ( !v4 )
    {
      PortTraceInitTracing(a3);
      return;
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 999;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            *(_DWORD *)(a3 + 12) = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a3, *(_DWORD *)(a3 + 8));
          }
        }
        else
        {
          PortTraceInitGlobalLogger(a3);
        }
        return;
      }
      TraceInformation = WmiTraceMessageVa(
                           *(_QWORD *)a3,
                           *(unsigned int *)(a3 + 8),
                           *(_QWORD *)(a3 + 16),
                           *(unsigned __int16 *)(a3 + 24),
                           *(_QWORD *)(a3 + 32));
LABEL_11:
      *(_DWORD *)(a3 + 40) = TraceInformation;
      return;
    }
    v9 = *(CHAR **)a3;
    PortTraceErrorFreeDriver(*(_QWORD *)a3);
    v10 = (void (__fastcall *)(_QWORD))*((_QWORD *)v9 + 2);
    if ( v10 )
    {
      v10(*((_QWORD *)v9 + 1));
    }
    ExFreePoolWithTag(v9, 0);
  }
}
