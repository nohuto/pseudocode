/*
 * XREFs of ?VidSchiGlobalAdaptiveVSync@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_VSYNC_COOKIE@@I_N@Z
 * Callers:
 *     VidSchiProcessDpcVSyncCookie
 * Callees:
 *     <none>
 */

void __fastcall VidSchiGlobalAdaptiveVSync(struct _VIDSCH_GLOBAL *a1, struct _VIDSCH_VSYNC_COOKIE *a2, int a3, char a4)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  if ( a4 )
  {
    goto LABEL_5;
  }
  if ( *((_BYTE *)a1 + 45) != 1 || !*((_DWORD *)a1 + 665) )
  {
    return;
  }
  if ( _InterlockedExchange((volatile __int32 *)a1 + 632, 0)
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 3200LL)
    || *((_DWORD *)a1 + 199)
    || *((_DWORD *)a1 + 217)
    || *((_DWORD *)a1 + 539) )
  {
LABEL_5:
    *((_DWORD *)a1 + 664) = -1;
    *((_DWORD *)a1 + 648) = 0;
    return;
  }
  if ( (*((_BYTE *)a2 + 124) & 1) != 0 )
  {
    return;
  }
  v5 = *((_DWORD *)a1 + 664);
  if ( v5 == -1 )
  {
    *((_DWORD *)a1 + 664) = a3;
  }
  else if ( v5 != a3 )
  {
    return;
  }
  v6 = *((_DWORD *)a1 + 648);
  if ( v6 != -1 )
  {
    v7 = *((_DWORD *)a1 + 665);
    v8 = v6 + 1;
    *((_DWORD *)a1 + 648) = v8;
    if ( v8 == v7 )
    {
      if ( !_InterlockedExchange((volatile __int32 *)a1 + 630, 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)a1 + 2488), CriticalWorkQueue);
      }
    }
    else if ( v8 > v7 )
    {
      *((_DWORD *)a1 + 648) = v7 + 1;
    }
  }
}
