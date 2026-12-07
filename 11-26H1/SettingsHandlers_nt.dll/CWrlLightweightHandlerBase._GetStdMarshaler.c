/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::_GetStdMarshaler(
        CWrlLightweightHandlerBase *this,
        IUnknown *a2,
        void **a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v6; // ebx
  HRESULT StdMarshal; // ebx
  __int64 (__fastcall **v8)(CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *); // rax
  __int64 (__fastcall *v9)(CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *); // rbx
  DWORD v10; // eax
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp+10h] BYREF

  pUnkOuter = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 24);
  *a3 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  v6 = -(*((_QWORD *)this + 4) == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v6 >= 0 )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
                           (_QWORD *)this + 4,
                           (__int64)&GUID_00000003_0000_0000_c000_000000000046,
                           (__int64)a3);
  }
  AcquireSRWLockExclusive(v3);
  if ( *((_QWORD *)this + 4) )
  {
    StdMarshal = 0;
  }
  else
  {
    v8 = *(__int64 (__fastcall ***)(CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *))this;
    pUnkOuter = 0LL;
    v9 = *v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnkOuter);
    StdMarshal = v9(this, &GUID_00000000_0000_0000_c000_000000000046, &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
      v10 = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *))(*(_QWORD *)this + 72LL))(this);
      StdMarshal = CoGetStdMarshalEx(pUnkOuter, v10, (LPUNKNOWN *)this + 4);
      if ( StdMarshal >= 0 )
      {
        (*(void (__fastcall **)(CWrlLightweightHandlerBase *))(*(_QWORD *)this + 96LL))(this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnkOuter);
  }
  ReleaseSRWLockExclusive(v3);
  if ( StdMarshal >= 0 )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
                           (_QWORD *)this + 4,
                           (__int64)&GUID_00000003_0000_0000_c000_000000000046,
                           (__int64)a3);
  }
  return (unsigned int)StdMarshal;
}
