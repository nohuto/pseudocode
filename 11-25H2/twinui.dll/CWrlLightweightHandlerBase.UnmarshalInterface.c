/*
 * XREFs of ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::UnmarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown *v8; // rdx
  volatile int *v9; // rdx
  int StdMarshaler; // ebx
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v12, (volatile int *)a2);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v8, &v12);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, void **))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     a2,
                     a3,
                     a4);
  }
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v12, v9);
  return (unsigned int)StdMarshaler;
}
