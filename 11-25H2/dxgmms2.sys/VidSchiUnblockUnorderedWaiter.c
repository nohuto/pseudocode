/*
 * XREFs of VidSchiUnblockUnorderedWaiter
 * Callers:
 *     VidSchiCompleteSignalSyncObject
 *     VidSchTimeoutSyncObject
 * Callees:
 *     VidSchiUnblockUnorderedWaitQueuePacket
 */

void __fastcall VidSchiUnblockUnorderedWaiter(HwQueueStagingList *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  char v4; // bp
  _QWORD *v5; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rdx

  v3 = (_QWORD *)(a2 + 192);
  v4 = a3;
  v5 = *(_QWORD **)(a2 + 192);
  while ( v5 != v3 )
  {
    v8 = (__int64)(v5 - 96);
    v5 = (_QWORD *)*v5;
    if ( v4
      || *(_DWORD *)(a2 + 48) == 2
      && (!*(_BYTE *)(a2 + 28) ? (v9 = *(_QWORD *)(a2 + 72)) : (v9 = *(_QWORD *)(*(_QWORD *)(a2 + 304) + 40LL)),
          *(_QWORD *)(v8 + 800) <= v9) )
    {
LABEL_16:
      LOBYTE(a3) = v4;
      VidSchiUnblockUnorderedWaitQueuePacket(a1, v8, a3);
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 48);
      if ( v10 == 4 || v10 == 5 )
      {
        v11 = *(_QWORD *)(v8 + 800);
        if ( *(_BYTE *)(a2 + 29) )
        {
LABEL_15:
          if ( (*(_DWORD *)(v8 + 752) & 4) != 0 )
          {
            goto LABEL_16;
          }
        }
        else if ( *(_BYTE *)(a2 + 30) )
        {
          if ( **(_QWORD **)(a2 + 72) >= v11 )
          {
            goto LABEL_15;
          }
        }
        else if ( **(_DWORD **)(a2 + 72) - (int)v11 >= 0 )
        {
          goto LABEL_15;
        }
      }
    }
  }
}
