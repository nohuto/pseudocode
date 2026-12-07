/*
 * XREFs of ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::DisconnectObject(CWrlLightweightHandlerBase *this, volatile int *a2)
{
  unsigned int v3; // edi
  IUnknown *v4; // rdx
  volatile int *v5; // rdx
  int StdMarshaler; // ebx
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = (unsigned int)a2;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v8, a2);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v4, &v8);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v3);
  }
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v8, v5);
  return (unsigned int)StdMarshaler;
}
