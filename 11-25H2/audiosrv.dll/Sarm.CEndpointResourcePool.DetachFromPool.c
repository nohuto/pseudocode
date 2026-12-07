/*
 * XREFs of ?DetachFromPool@CEndpointResourcePool@Sarm@@QEAAXXZ
 * Callers:
 *     ?Reclaim@CStreamResource@Sarm@@QEAAXXZ
 * Callees:
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 */

void __fastcall Sarm::CEndpointResourcePool::DetachFromPool(Sarm::CEndpointResourcePool *this)
{
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x2B,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\EndpointResourcePool.h",
    (const char *)(*((_DWORD *)this + 3) == 0),
    (__int64)"Detaching from CEndpointResourcePool when nothing attached",
    v2);
  --*((_DWORD *)this + 3);
}
