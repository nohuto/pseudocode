/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180157AD4
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180157384 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18002B2B8 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?pop_front@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800C7E18 (-pop_front@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micro.c)
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char *v5; // rcx
  __int64 v6; // r9
  unsigned __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  unsigned __int64 *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r9

  TickCount64 = GetTickCount64();
  v5 = (char *)this + 320;
  v6 = TickCount64 - 172800000;
  while ( *((_QWORD *)v5 + 4) )
  {
    v7 = (unsigned __int64 *)std::queue<unsigned __int64>::front((__int64)v5, v3, v4, v6);
    if ( *v7 <= v12 )
      break;
    v13 = (unsigned __int64 *)std::queue<unsigned __int64>::front(v9, v8, v10, v11);
    if ( *v13 >= v15 )
      break;
    std::deque<Microsoft::Diagnostics::IdleSample>::pop_front(v14);
  }
}
