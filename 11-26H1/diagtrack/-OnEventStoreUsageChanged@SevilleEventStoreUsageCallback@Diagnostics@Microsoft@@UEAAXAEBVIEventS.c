/*
 * XREFs of ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18032D510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18032D0E8 (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x18032D9B0 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  double v4; // xmm0_8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD Buffer[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
  Microsoft::Diagnostics::InProcCallbacks::DiskActivity(qword_180487F80, v6, (int)((double)v5 * v4 / 100.0), v5);
  v7 = (unsigned int)(int)v4;
  v8 = 0LL;
  if ( (unsigned int)v7 > 5 )
  {
    do
    {
      if ( (unsigned int)v8 >= 0xD )
        break;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v7 > dword_1803D8780[v8] );
  }
  if ( (_DWORD)v8 != *((_DWORD *)this + 2) )
  {
    *((_DWORD *)this + 2) = v8;
    Buffer[0] = (int)v4;
    Buffer[1] = (int)v4;
    Buffer[2] = (int)v4;
    Buffer[3] = (int)v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zQ4_EventWriteTransfer(
        v8,
        v7,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
        Buffer);
    if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
  }
}
