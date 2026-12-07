/*
 * XREFs of HvlSharedIsr
 * Callers:
 *     HvlEnlightenProcessor
 *     KiHvInterruptSubDispatch
 * Callees:
 *     HvlpHandleIommuFaultMessage
 *     KeInsertQueueDpc
 */

char HvlSharedIsr()
{
  __int64 v0; // rax
  unsigned int Number; // edx
  unsigned int v2; // r8d
  __int128 *v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rax
  unsigned int i; // ecx
  unsigned int j; // eax
  unsigned int *v8; // rcx
  unsigned int v9; // et1
  __int64 v10; // rcx

  LOBYTE(v0) = HvlpFlags;
  if ( (HvlpFlags & 2) != 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    if ( !byte_140E0A934 )
    {
      v5 = HvlpLogicalProcessorRegions;
      for ( i = 0; ; ++i )
      {
        v9 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
        if ( i >= v9 )
        {
          break;
        }
        if ( v5[5] == Number )
        {
          Number = v5[1];
          goto LABEL_3;
        }
        v5 += 26;
      }
      Number = -1;
    }
LABEL_3:
    v2 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    if ( Number >= v2
      || (v3 = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * Number), *((_DWORD *)v3 + 1) != Number) )
    {
      v3 = (__int128 *)HvlpLogicalProcessorRegions;
      for ( j = 0; j < v2; ++j )
      {
        if ( *((_DWORD *)v3 + 1) == Number )
        {
          goto LABEL_5;
        }
        v3 = (__int128 *)((char *)v3 + 104);
      }
      v3 = &xmmword_140E3EEE0;
      if ( Number )
      {
        v3 = 0LL;
      }
    }
LABEL_5:
    v4 = *((_QWORD *)v3 + 4);
    _m_prefetchw((const void *)(v4 + 1024));
    LODWORD(v0) = *(_DWORD *)(v4 + 1024);
    if ( (_DWORD)v0 )
    {
      v8 = (unsigned int *)(v4 + 1040);
      if ( *(_DWORD *)(v4 + 1024) == -2147483612 )
      {
        HvlpHandleIommuFaultMessage((__int64)v8);
      }
      else
      {
        v10 = qword_140E3EF90 + 104LL * *v8;
        *(_DWORD *)(v10 + 4) = 2;
        KeInsertQueueDpc((PRKDPC)(v10 + 8), 0LL, 0LL);
      }
      *(_DWORD *)(v4 + 1024) = 0;
      LOBYTE(v0) = *(_BYTE *)(v4 + 1029);
      if ( (v0 & 1) != 0 )
      {
        LOBYTE(v0) = 0;
        __writemsr(0x40000084u, 0LL);
      }
    }
  }
  else if ( KiEpfCompletionQueue )
  {
    v0 = *(_QWORD *)(KiEpfCompletionQueue + 8);
    if ( *(_QWORD *)KiEpfCompletionQueue != v0 )
    {
      _InterlockedIncrement(&dword_140F11188);
      LOBYTE(v0) = KeInsertQueueDpc(&KiEpfCompletionDpc, 0LL, 0LL);
    }
  }
  return v0;
}
