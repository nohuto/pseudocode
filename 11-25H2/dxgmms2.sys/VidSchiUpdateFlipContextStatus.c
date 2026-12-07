/*
 * XREFs of ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiProcessFlipPendingContextList
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     VidSchiUpdateContextStatus
 */

__int64 __fastcall VidSchiUpdateFlipContextStatus(struct _VIDSCH_CONTEXT *a1)
{
  unsigned int v1; // edi
  int v3; // eax
  unsigned int v4; // ecx
  __int64 v5; // rax
  int v7; // edx
  __int64 v8; // r8
  int v9; // edx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)a1 + 48) & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 48) &= ~0x10u;
    if ( (*((_DWORD *)a1 + 48) & 0x100) == 0 )
    {
      if ( (*((_DWORD *)a1 + 48) & 0x200) != 0 )
      {
        if ( (*((_DWORD *)a1 + 48) & 2) != 0 )
        {
          return v1;
        }
        v7 = 10;
        v8 = 25352LL;
      }
      else if ( *((struct _VIDSCH_CONTEXT **)a1 + 84) == (struct _VIDSCH_CONTEXT *)((char *)a1 + 672) )
      {
        v7 = 0;
        v8 = 25369LL;
      }
      else
      {
        if ( *((_DWORD *)a1 + 197) )
        {
          if ( (*((_DWORD *)a1 + 48) & 0x20) != 0 )
          {
            v9 = 4;
          }
          else if ( (*((_DWORD *)a1 + 48) & 0x80u) != 0 )
          {
            v9 = 8;
          }
          else if ( (*((_DWORD *)a1 + 48) & 0x10) != 0 )
          {
            v9 = 3;
          }
          else if ( (*((_DWORD *)a1 + 48) & 0x40) != 0 )
          {
            v9 = 7;
          }
          else
          {
            if ( (*((_DWORD *)a1 + 48) & 8) == 0 )
            {
              v3 = *((_DWORD *)a1 + 48);
              v4 = 0;
              if ( (v3 & 1) == 0 && (*((_DWORD *)a1 + 48) & 0x100) == 0 )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 111, 0, 0) == 2 )
                {
                  v5 = *((_QWORD *)a1 + 12);
                  v10 = 0;
                  DpSynchronizeExecution(
                    *(_QWORD *)(*(_QWORD *)(v5 + 24) + 24LL),
                    (__int64)VidSchiResetContextQuantumAtISR,
                    (__int64)a1,
                    *(unsigned int *)(*(_QWORD *)(v5 + 24) + 32LL),
                    (__int64)&v10);
                }
                return (unsigned int)VidSchiUpdateContextStatus((__int64)a1, 5, 23536LL) != 0;
              }
              return v4;
            }
            v9 = 2;
          }
          VidSchiUpdateContextStatus((__int64)a1, v9, 23536LL);
          return 0;
        }
        v7 = 1;
        v8 = 25435LL;
      }
      VidSchiUpdateContextStatus((__int64)a1, v7, v8);
    }
  }
  return v1;
}
