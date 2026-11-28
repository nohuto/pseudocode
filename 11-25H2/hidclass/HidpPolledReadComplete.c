/*
 * XREFs of HidpPolledReadComplete @ 0x1800016B0
 * Callers:
 *     HidpPolledReadComplete_TimerDriven @ 0x180001560 (HidpPolledReadComplete_TimerDriven.c)
 * Callees:
 *     CompleteQueuedIrpsForPolled @ 0x180001820 (CompleteQueuedIrpsForPolled.c)
 *     CheckReportPowerEvent @ 0x180001AB0 (CheckReportPowerEvent.c)
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     GetReportIdentifier @ 0x1800021F0 (GetReportIdentifier.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpPolledReadComplete(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 ReportIdentifier; // rax
  unsigned int v6; // r12d
  __int64 HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  __int64 v9; // rcx
  size_t Information_low; // r15
  KIRQL v11; // bl

  v4 = *(_QWORD *)(a3 + 64) + 32LL;
  if ( !**(_BYTE **)(*(_QWORD *)(a3 + 64) + 208LL) )
  {
    *(_BYTE *)--a2->UserBuffer = 0;
    if ( a2->IoStatus.Status >= 0 )
      ++a2->IoStatus.Information;
  }
  ReportIdentifier = GetReportIdentifier(v4, *(unsigned __int8 *)a2->UserBuffer);
  if ( ReportIdentifier )
  {
    v6 = *(unsigned __int8 *)(ReportIdentifier + 1);
    HidclassCollection = GetHidclassCollection(v4, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(v4, v6);
    if ( HidclassCollection )
    {
      if ( CollectionDesc )
      {
        Information_low = LODWORD(a2->IoStatus.Information);
        if ( a2->IoStatus.Status >= 0 )
        {
          CheckReportPowerEvent(v9, HidclassCollection, a2->UserBuffer, (unsigned int)Information_low);
          if ( *(_DWORD *)(HidclassCollection + 336) )
          {
            *(_BYTE *)(HidclassCollection + 252) = 1;
          }
          else
          {
            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 232));
            memmove(*(void **)(HidclassCollection + 240), a2->UserBuffer, Information_low);
            *(_DWORD *)(HidclassCollection + 248) = Information_low;
            *(_BYTE *)(HidclassCollection + 252) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 232), v11);
          }
        }
        CompleteQueuedIrpsForPolled(v4, v6, a2->UserBuffer, (unsigned int)Information_low, a2->IoStatus.Status);
      }
    }
  }
  ExFreePoolWithTag(a2->UserBuffer, 0);
  IoFreeIrp(a2);
  return 3221225494LL;
}
