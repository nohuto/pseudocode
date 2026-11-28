/*
 * XREFs of ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x1803123D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180311F9C (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x180312D18 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  double v4; // xmm0_8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD Buffer[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
  Microsoft::Diagnostics::InProcCallbacks::DiskActivity(qword_180474E20, v6, (int)((double)v5 * v4 / 100.0), v5);
  v7 = 0LL;
  v8 = (unsigned int)(int)v4;
  if ( (unsigned int)v8 > 5 )
  {
    do
    {
      if ( (unsigned int)v7 >= 0xD )
        break;
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v8 > dword_1803C84F0[v7] );
  }
  if ( (_DWORD)v7 != *((_DWORD *)this + 2) )
  {
    *((_DWORD *)this + 2) = v7;
    Buffer[0] = (int)v4;
    Buffer[1] = (int)v4;
    Buffer[2] = (int)v4;
    Buffer[3] = (int)v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zQ4_EventWriteTransfer(
        v7,
        v8,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
        Buffer);
    if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
      RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
  }
}
