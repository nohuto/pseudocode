/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 v3; // rax
  __int128 *v5; // rcx
  __int64 v6; // rbp
  KIRQL v7; // cl
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int128 *v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF

  v1 = (_QWORD *)(a1 + 456);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  v13 = 0LL;
  if ( v3 != a1 + 456 )
  {
    v5 = *(__int128 **)(v3 + 48);
    v6 = *(_QWORD *)(v3 + 16);
    if ( v5 )
    {
      v12 = &v13;
      v13 = *v5;
    }
    else
    {
      v12 = 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v5, &delnotify_c1459, v6, a1);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1752));
    if ( !*(_BYTE *)(v6 + 1808) )
    {
      v2 = 1;
      *(_BYTE *)(v6 + 1808) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1768);
    *v8 = *v1;
    *(_QWORD *)(v6 + 1768) = *(_QWORD *)(a1 + 464);
    **(_QWORD **)(a1 + 464) = v6 + 1760;
    *(_QWORD *)(*v1 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1752), v7);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v11) = 24;
      McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_QUEUE, (__int64)v12, v10, v11);
    }
    if ( v2 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1505, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1776), DelayedWorkQueue);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1514, v6);
    }
  }
}
