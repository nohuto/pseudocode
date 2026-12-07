/*
 * XREFs of VidSchiInsertCommandToSoftwareQueue
 * Callers:
 *     ?VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc@@YAXPEBXW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchiUpdatePriorityTables
 * Callees:
 *     McTemplateK0piixqq_EtwWriteTransfer
 *     VidSchiUpdateContextStatus
 */

int __fastcall VidSchiInsertCommandToSoftwareQueue(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // ecx
  int v13; // edx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rax
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v5 = *(_QWORD *)(v2 + 96);
  v6 = *(_QWORD *)(v2 + 104);
  v7 = *(_QWORD *)(v5 + 24);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 780));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 3020));
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 1836));
  if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 4) > 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 1840));
  }
  if ( !*(_DWORD *)(a1 + 48) && (*(_DWORD *)(a1 + 72) & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 8LL * *(unsigned int *)(a1 + 168) + 3432) + 3244LL));
  }
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 792));
  ++*(_DWORD *)(v2 + 788);
  ++*(_DWORD *)(v5 + 3016);
  ++*(_DWORD *)(v7 + 776);
  *(_QWORD *)(a1 + 56) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 52) = 6;
  WdLogSingleEntry5(4LL, a1, *(_QWORD *)(a1 + 112), v2, *(_QWORD *)(v2 + 152), *(_QWORD *)(v2 + 168));
  WdLogGlobalForLineNumber = 16238;
  v8 = *(_QWORD **)(v2 + 680);
  v9 = (_QWORD *)(a1 + 32);
  if ( *v8 != v2 + 672 )
  {
    __fastfail(3u);
  }
  *v9 = v2 + 672;
  *(_QWORD *)(a1 + 40) = v8;
  *v8 = v9;
  *(_QWORD *)(v2 + 680) = v9;
  if ( *(_DWORD *)(v2 + 788) == 1 )
  {
    *(_QWORD *)(v2 + 656) = a1;
    v10 = ((unsigned int)(*(_DWORD *)(a1 + 48) - 4) <= 1) | *(_DWORD *)(v2 + 652) & 0xFFFFFFFE;
    v11 = 0;
    *(_DWORD *)(v2 + 652) = v10;
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      v11 = 2;
    }
    v12 = v10 & 0xFFFFFFFD | v11;
    v13 = 0;
    *(_DWORD *)(v2 + 652) = v12;
    v14 = 0;
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v13 = 4;
    }
    v15 = v12 & 0xFFFFFFFB | v13;
    *(_DWORD *)(v2 + 652) = v15;
    if ( *(_DWORD *)(a1 + 48) == 6 )
    {
      v14 = 8;
    }
    *(_DWORD *)(v2 + 652) = v15 & 0xFFFFFFF7 | v14;
    LODWORD(v9) = *(_DWORD *)(v2 + 192);
    if ( ((unsigned __int16)v9 & 0x200) == 0 )
    {
      LODWORD(v9) = *(_DWORD *)(v2 + 192);
      if ( ((unsigned __int8)v9 & 8) == 0 )
      {
        LODWORD(v9) = *(_DWORD *)(v2 + 192);
        if ( ((unsigned __int8)v9 & 4) == 0 )
        {
          LODWORD(v9) = *(_DWORD *)(v2 + 192);
          if ( ((unsigned __int8)v9 & 0x10) == 0 )
          {
            LODWORD(v9) = *(_DWORD *)(v2 + 192);
            if ( ((unsigned __int8)v9 & 0x40) == 0 )
            {
              LODWORD(v9) = *(_DWORD *)(v2 + 192);
              if ( (char)v9 >= 0 )
              {
                LODWORD(v9) = *(_DWORD *)(v2 + 192);
                if ( ((unsigned __int16)v9 & 0x100) == 0 )
                {
                  LODWORD(v9) = *(_DWORD *)(v2 + 192);
                  if ( ((unsigned __int8)v9 & 0x20) == 0 )
                  {
                    if ( !*(_DWORD *)(v2 + 192)
                      && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 444), 0, 0) >= 2 )
                    {
                      v16 = *(_QWORD *)(v2 + 96);
                      v18 = 0;
                      DpSynchronizeExecution(
                        *(_QWORD *)(*(_QWORD *)(v16 + 24) + 24LL),
                        (__int64)VidSchiResetContextQuantumAtISR,
                        v2,
                        *(unsigned int *)(*(_QWORD *)(v16 + 24) + 32LL),
                        (__int64)&v18);
                    }
                    LODWORD(v9) = VidSchiUpdateContextStatus(v2, 5, 16332LL);
                    *a2 = (_DWORD)v9;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( bTracingEnabled && (byte_140082241 & 2) != 0 )
  {
    LODWORD(v9) = McTemplateK0piixqq_EtwWriteTransfer(
                    *(unsigned int *)(v2 + 444),
                    *(_QWORD *)(v5 + 2144),
                    *(_QWORD *)(v2 + 448));
  }
  return (int)v9;
}
