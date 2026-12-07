/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rcx
  void *v5; // rcx

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x58u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1800416EF);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 75); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * i);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, 1LL);
    }
    *(_QWORD *)(*((_QWORD *)this + 36) + 8 * i) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((void **)this + 18);
  SH<void *,SH_HANDLE>::Reset((void **)this + 20);
  SH<void *,SH_HANDLE>::Reset((void **)this + 19);
  SH<void *,SH_HANDLE>::Reset((void **)this + 21);
  SH<void *,SH_HANDLE>::Reset((void **)this + 23);
  SH<void *,SH_HANDLE>::Reset((void **)this + 24);
  SH<void *,SH_HANDLE>::Reset((void **)this + 17);
  SH<void *,SH_HANDLE>::Reset((void **)this + 14);
  v5 = (void *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    UnregisterDeviceNotification(v5);
    *((_QWORD *)this + 9) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((void **)this + 8);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x59u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  }
}
