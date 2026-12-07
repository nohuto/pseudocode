/*
 * XREFs of ?IndirectSwapchainRenderTargetUnregister@CChannel@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::IndirectSwapchainRenderTargetUnregister(CChannel *this, unsigned int a2)
{
  unsigned int v4; // ebx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+54h] [rbp+1Ch]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v6, this);
  CChannel::CheckHandle((__int64)this, a2, 84);
  v8 = 177;
  v9 = a2;
  v4 = CChannel::SendCommand((void ***)this, &v8, 8u);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
  return v4;
}
