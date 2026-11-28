/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180109F3C
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801097F4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801098BC (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 38);
    if ( !v3 )
      break;
    v4 = *((_QWORD *)this + 37) & 1LL;
    v5 = *(_QWORD *)(*((_QWORD *)this + 35) + 8 * ((*((_QWORD *)this + 36) - 1LL) & (*((_QWORD *)this + 37) >> 1)));
    if ( *(_QWORD *)(v5 + 8 * v4) <= 0xA4CB800uLL || *(_QWORD *)(v5 + 8 * v4) >= v2 )
      break;
    *((_QWORD *)this + 38) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 37) = 0LL;
    else
      ++*((_QWORD *)this + 37);
  }
}
