/*
 * XREFs of VidSchiWaitForSchedulerEvents
 * Callers:
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     __security_check_cookie
 *     VidSchiAcceptsIncomingWork
 *     VidSchiCheckHwProgress
 *     VidSchiHandleControlEvent
 *     VidSchiIsFlipQueueBusy
 *     VidSchiProfilePerformanceTick
 *     VidSchIsTDRPending
 */

__int64 __fastcall VidSchiWaitForSchedulerEvents(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r14d
  PRKEVENT v4; // rsi
  int v5; // eax
  char v6; // di
  char IsFlipQueueBusy; // r14
  LARGE_INTEGER *Timeout; // r8
  ULONG v9; // r10d
  __int64 v10; // r9
  __int64 v11; // rdx
  PRKEVENT v12; // rcx
  unsigned __int32 v13; // eax
  LARGE_INTEGER v15; // r9
  unsigned __int128 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned int v19; // r10d
  unsigned int i; // ecx
  __int64 *v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  _BYTE v25[8]; // [rsp+40h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-19h] BYREF
  PRKEVENT Event[2]; // [rsp+60h] [rbp-9h]
  __int64 v29; // [rsp+70h] [rbp+7h]
  PVOID Object[2]; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v31; // [rsp+88h] [rbp+1Fh]

  Event[0] = (PRKEVENT)(a1 + 1504);
  Event[1] = (PRKEVENT)(a1 + 1448);
  v29 = a1 + 1616;
  while ( 2 )
  {
    v2 = 0;
    v3 = VidSchiAcceptsIncomingWork(a1) + 1;
    while ( v2 < v3 )
    {
      v4 = Event[v2];
      *(_QWORD *)&v4[2].Header.Lock = SharedUserData.TickCountQuad;
      if ( KeReadStateEvent(v4) )
      {
        v4[1].Header.WaitListHead.Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
        KeResetEvent(v4);
        goto LABEL_25;
      }
      ++v2;
    }
    if ( v2 != v3 )
    {
      goto LABEL_25;
    }
    VidSchiProfilePerformanceTick(14LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    while ( 2 )
    {
      if ( (*(_DWORD *)(a1 + 2792) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(a1 + 1136));
      }
      do
      {
        v5 = *(_DWORD *)(a1 + 784);
        v27[0] = 0LL;
        if ( v5 || *(_DWORD *)(a1 + 68) || (v6 = 0, *(_DWORD *)(a1 + 72)) )
        {
          v6 = 1;
        }
        IsFlipQueueBusy = VidSchiIsFlipQueueBusy(a1);
        if ( VidSchiAcceptsIncomingWork(a1) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v16 = (unsigned __int64)v15.QuadPart * (unsigned __int128)0x989680uLL;
          v27[1] = *((_QWORD *)&v16 + 1);
          if ( is_mul_ok(v15.QuadPart, 0x989680uLL) )
          {
            v17 = v16 / (unsigned __int64)PerformanceFrequency.QuadPart;
          }
          else
          {
            v17 = 10000000 * (v15.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart)
                + 10000000
                * (v15.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
                / PerformanceFrequency.QuadPart;
          }
          v18 = -1LL;
          if ( *(_BYTE *)(a1 + 3384) )
          {
            v18 = *(_QWORD *)(a1 + 3368);
          }
          v19 = *(_DWORD *)(a1 + 80);
          for ( i = 0; i < v19; ++i )
          {
            if ( i >= *(_DWORD *)(a1 + 760) )
            {
              v21 = *(__int64 **)(a1 + 688);
            }
            else
            {
              v21 = (__int64 *)(*(_QWORD *)(a1 + 688) + 8LL * i);
            }
            v22 = *v21;
            v23 = *(_QWORD *)(v22 + 128);
            if ( v23 && v18 >= v23 )
            {
              v18 = *(_QWORD *)(v22 + 128);
            }
          }
          if ( (v6 || IsFlipQueueBusy) && v18 >= v17 + ((10000000 * (unsigned __int64)g_TdrConfig[1]) >> 1) )
          {
            v18 = v17 + ((10000000 * (unsigned __int64)g_TdrConfig[1]) >> 1);
          }
          if ( v18 == -1LL )
          {
            Timeout = 0LL;
            *(_BYTE *)(a1 + 772) = 1;
            v9 = 3;
            goto LABEL_15;
          }
          if ( v18 <= v17 )
          {
            v24 = 0LL;
          }
          else
          {
            v24 = v17 - v18;
          }
          v27[0] = v24;
          v9 = 3;
          Timeout = (LARGE_INTEGER *)v27;
        }
        else
        {
          Timeout = 0LL;
          v9 = 1;
        }
        *(_BYTE *)(a1 + 772) = 0;
LABEL_15:
        v10 = v9;
        *(_OWORD *)Object = 0LL;
        v11 = 0LL;
        v31 = 0LL;
        do
        {
          v12 = Event[v11++];
          *(_QWORD *)&v12[1].Header.Lock = SharedUserData.TickCountQuad;
          Object[v11 - 1] = v12;
          --v10;
        }
        while ( v10 );
        v13 = KeWaitForMultipleObjects(v9, Object, WaitAny, Executive, 0, 0, Timeout, 0LL);
        *(_BYTE *)(a1 + 772) = 0;
        v2 = v13;
      }
      while ( v13 > 1 && v13 != 258 );
      if ( (*(_DWORD *)(a1 + 2792) & 2) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1136), 1u);
      }
      v25[0] = 0;
      if ( v2 == 258 && (unsigned int)VidSchiCheckHwProgress(a1, v25) )
      {
        if ( v25[0] )
        {
          v2 = 1;
          break;
        }
        continue;
      }
      break;
    }
    VidSchiProfilePerformanceTick(15LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
LABEL_25:
    if ( !v2 )
    {
      VidSchiHandleControlEvent((struct _VIDSCH_GLOBAL *)a1);
      if ( VidSchIsTDRPending(a1) )
      {
        return 258LL;
      }
      continue;
    }
    break;
  }
  if ( VidSchIsTDRPending(a1) )
  {
    return 258;
  }
  return v2;
}
