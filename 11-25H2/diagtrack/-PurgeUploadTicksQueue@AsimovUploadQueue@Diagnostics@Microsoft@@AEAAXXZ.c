/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800201B4
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180175770 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 76);
    if ( !v3 )
      break;
    v4 = *((_QWORD *)this + 75) & 1LL;
    v5 = *(_QWORD *)(*((_QWORD *)this + 73) + 8 * ((*((_QWORD *)this + 74) - 1LL) & (*((_QWORD *)this + 75) >> 1)));
    if ( *(_QWORD *)(v5 + 8 * v4) <= 0xA4CB800uLL || *(_QWORD *)(v5 + 8 * v4) >= v2 )
      break;
    *((_QWORD *)this + 76) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 75) = 0LL;
    else
      ++*((_QWORD *)this + 75);
  }
}
