/*
 * XREFs of VidSchiAllocateQueuePacket
 * Callers:
 *     VidSchEnqueueCpuEvent
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForSingleSyncObject
 * Callees:
 *     memset
 *     VidSchiInterlockedInsertTailList
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

// write access to const memory has been detected, the output may be wrong!
_QWORD *__fastcall VidSchiAllocateQueuePacket(__int64 a1, int a2)
{
  __int64 v4; // rbp
  size_t v5; // rsi
  _QWORD *v6; // rax
  _QWORD *Pool2; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD v11[20]; // [rsp+30h] [rbp-C8h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL);
  v5 = *(_DWORD *)(v4 + 152) * ((*(_DWORD *)(v4 + 76) << 6) + ((8 * *(_DWORD *)(v4 + 76) + 231) & 0xFFFFFFF8))
     + 8 * (*(_DWORD *)(v4 + 76) + 171);
  if ( (unsigned int)v5 <= 0x640 )
  {
    v5 = 1600LL;
  }
  v6 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v4 + 1992), (_QWORD **)(a1 + 720), (_DWORD *)(a1 + 736));
  if ( v6 )
  {
    Pool2 = v6 - 1;
    if ( *(_BYTE *)(v4 + 7059) && (*((_DWORD *)Pool2 + 13) || Pool2[22] || Pool2[23]) )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 61440LL, v4, 0LL, 0LL);
      WdLogGlobalForLineNumber = 906;
LABEL_18:
      VidSchWaitForCompletionEvent(v4, v11, 19LL);
      while ( !Pool2 )
      {
LABEL_15:
        v10 = VidSchiInterlockedRemoveHeadListIfExist(
                (KSPIN_LOCK *)(v4 + 1992),
                (_QWORD **)(a1 + 720),
                (_DWORD *)(a1 + 736));
        if ( !v10 )
        {
          goto LABEL_18;
        }
        Pool2 = v10 - 1;
      }
      VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v4 + 2000), v11, 0LL);
      goto LABEL_9;
    }
    if ( v6 != (_QWORD *)8 )
    {
LABEL_9:
      memset(Pool2, 0, v5);
LABEL_10:
      Pool2[7] = SharedUserData.TickCountQuad;
      *((_DWORD *)Pool2 + 13) = 1;
      VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(v4 + 1992), a1 + 768, Pool2 + 1, (_DWORD *)(a1 + 784));
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, '5aiV');
    if ( Pool2 )
    {
      goto LABEL_10;
    }
    if ( a2 )
    {
      memset(v11, 0, sizeof(v11));
      v9 = *(_QWORD *)(a1 + 96);
      LODWORD(v11[4]) |= 0x40u;
      LODWORD(v11[2]) = 1;
      LODWORD(v11[6]) = *(unsigned __int16 *)(v9 + 4);
      VidSchRegisterCompletionEvent(v4, (__int64)v11);
      goto LABEL_15;
    }
  }
  return Pool2;
}
