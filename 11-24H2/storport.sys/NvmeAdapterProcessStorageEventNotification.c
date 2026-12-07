/*
 * XREFs of NvmeAdapterProcessStorageEventNotification
 * Callers:
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerProcessHealthInfoLogForAen
 *     NvmeControllerReset
 * Callees:
 *     McTemplateK0qjzqxxqqq_EtwWriteTransfer
 *     memmove
 *     RaidAllocatePool
 *     StorEnqueueEventNotificationForProcessing
 */

void __fastcall NvmeAdapterProcessStorageEventNotification(__int64 a1, _QWORD *a2, const void *a3, unsigned int a4)
{
  unsigned int v4; // r15d
  size_t v5; // rdi
  char v9; // bl
  int v10; // edx
  __int64 v11; // rcx
  int v12; // eax
  char *Pool; // rsi
  __int16 v14; // ax
  int v15; // eax
  __int128 v16; // [rsp+60h] [rbp-28h]

  LOBYTE(v4) = 0;
  v5 = a4;
  if ( !*(_QWORD *)(a1 + 1416) )
  {
    return;
  }
  if ( *(_QWORD *)(a1 + 592) )
  {
    v9 = -69;
    goto LABEL_28;
  }
  if ( !a3 )
  {
    if ( !a4 )
    {
      goto LABEL_6;
    }
LABEL_10:
    v9 = 6;
    goto LABEL_28;
  }
  if ( a4 - 1 > 0xFFF )
  {
    goto LABEL_10;
  }
LABEL_6:
  v10 = *a2 && ((*a2 - 1LL) & *a2) == 0;
  v11 = a2[1];
  v12 = v11 && ((v11 - 1) & v11) == 0;
  if ( v10 == v12 )
  {
    v9 = 13;
    goto LABEL_28;
  }
  v4 = a4 + 52;
  if ( !a4 )
  {
    v4 = 56;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v4, 0x4E456152u, *(void **)(a1 + 8));
  if ( !Pool )
  {
    v9 = -102;
    goto LABEL_28;
  }
  v14 = v5 + 36;
  v16 = *(_OWORD *)a2;
  if ( !(_DWORD)v5 )
  {
    v14 = 40;
  }
  *((_DWORD *)Pool + 5) = 0;
  *((_WORD *)Pool + 9) = v14;
  *(_OWORD *)(Pool + 24) = v16;
  *((_WORD *)Pool + 8) = 1;
  *((_DWORD *)Pool + 12) = v5;
  if ( (_DWORD)v5 )
  {
    memmove(Pool + 52, a3, v5);
  }
  v15 = StorEnqueueEventNotificationForProcessing(*(_QWORD *)(a1 + 1416), (_LIST_ENTRY *)Pool);
  v9 = v15;
  if ( v15 < 0 )
  {
    ExFreePoolWithTag(Pool, 'NEaR');
LABEL_28:
    if ( (byte_140176528 & 0x40) != 0 )
    {
      McTemplateK0qjzqxxqqq_EtwWriteTransfer(
        a1 + 1032,
        (*(_BYTE *)(a1 + 144) & 1) != 0 ? 20 : 17,
        (__int64)a3,
        *(_DWORD *)(a1 + 56),
        a1 + 1032,
        *(const wchar_t **)(a1 + 1016),
        (*(_BYTE *)(a1 + 144) & 1) != 0 ? 20 : 17,
        *a2,
        a2[1],
        v5,
        v4,
        v9);
    }
  }
}
