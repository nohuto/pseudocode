/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPinManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QEAAXXZ
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?Provider@PinManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall _TlgActivityBase<wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = (__int64)PinManagerTelemetry::Provider(a1);
  v3 = v2;
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (v2 = *(_QWORD *)(v2 + 24) & 0x400000000000LL, v2 == *(_QWORD *)(v3 + 24)) )
  {
    LODWORD(v2) = EventActivityIdControl(3u, (LPGUID)(a1 + 8));
  }
  else
  {
    *(_OWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)a1 = 1;
  return v2;
}
