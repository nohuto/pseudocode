/*
 * XREFs of ?ProcessOnPropertyChanged@CAudioSrv@@AEAAXPEBGU_tagpropertykey@@@Z
 * Callers:
 *     ?OnDeviceWorkItem@CAudioSrv@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioSrv::ProcessOnPropertyChanged(
        CAudioSrv *this,
        CEndpointStoreCache *a2,
        struct _tagpropertykey *a3)
{
  DWORD pid; // eax
  struct _tagpropertykey v6; // [rsp+20h] [rbp-28h] BYREF

  pid = a3->pid;
  v6.fmtid = a3->fmtid;
  v6.pid = pid;
  CPolicyConfig::ProcessPropertyChange(a2, &v6);
  (*(void (__fastcall **)(struct IMulticastSessionManager *, CEndpointStoreCache *, struct _tagpropertykey *))(*(_QWORD *)g_MulticastSessionManager + 32LL))(
    g_MulticastSessionManager,
    a2,
    a3);
}
