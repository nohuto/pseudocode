/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B260
 * Callers:
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800294A8 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801572F4 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18002B2B8 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?pop_front@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800C7E18 (-pop_front@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micro.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char *v5; // rcx
  ULONGLONG v6; // r9
  unsigned __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  unsigned __int64 *v13; // rax
  unsigned __int64 v14; // r9

  TickCount64 = GetTickCount64();
  v5 = (char *)this + 768;
  v6 = TickCount64 - 172800000;
  while ( *((_QWORD *)v5 + 4) )
  {
    v7 = (unsigned __int64 *)std::queue<unsigned __int64>::front(v5, v3, v4, v6);
    if ( *v7 <= v12 )
      break;
    v13 = (unsigned __int64 *)std::queue<unsigned __int64>::front(v9, v8, v10, v11);
    if ( *v13 >= v14 )
      break;
    std::deque<Microsoft::Diagnostics::IdleSample>::pop_front();
  }
}
