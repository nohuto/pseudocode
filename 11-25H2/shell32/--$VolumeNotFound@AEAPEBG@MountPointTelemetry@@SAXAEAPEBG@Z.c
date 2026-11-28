/*
 * XREFs of ??$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z @ 0x180218974
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180084620 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000A908 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z @ 0x1802189C0 (-get@-$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z.c)
 */

int __fastcall MountPointTelemetry::VolumeNotFound<unsigned short const * &>(const WCHAR **a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  const WCHAR *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = wil::details::static_lazy<MountPointTelemetry>::get(
         a1,
         _lambda_358d2e16b5d8390526cbcbd00cb7c7a7_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v2 + 8);
  if ( *v5 > 5u )
  {
    v7 = *a1;
    LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                    (__int64)v5,
                    byte_1806E2366,
                    v3,
                    v4,
                    &v7);
  }
  return v2;
}
