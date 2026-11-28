/*
 * XREFs of ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x18018FB6C
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x18017F124 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F74 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAuthenticationManager::RuntimeClassInitialize(
        CAuthenticationManager *this,
        struct CConnectedSearchTransport *a2,
        int a3)
{
  HANDLE Event; // rax
  __int64 v6; // rcx
  HRESULT Instance; // eax
  int v8; // edx
  int v9; // r8d
  int v11; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 2,
    (__int64)a2);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *((_QWORD *)this + 11) = Event;
  if ( !Event )
  {
    LODWORD(v6) = ResultFromKnownLastError();
    if ( (int)v6 < 0 )
      return (unsigned int)v6;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
               (LPVOID *)this + 4);
  LODWORD(v6) = Instance;
  if ( Instance < 0 )
  {
    if ( Instance == -2147221164 )
    {
      *((_DWORD *)this + 15) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
      LODWORD(v6) = 0;
    }
    return (unsigned int)v6;
  }
  v6 = *((_QWORD *)this + 4);
  v8 = 0;
  v11 = 0;
  if ( v6 )
  {
    LODWORD(v6) = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v11);
    v9 = v6;
    if ( (int)v6 < 0 )
      goto LABEL_10;
    v8 = v11;
  }
  else
  {
    v9 = 0;
  }
  if ( !v8 )
  {
    *((_DWORD *)this + 15) = 0;
    goto LABEL_14;
  }
  if ( (unsigned int)(v8 - 1) < 2 )
  {
    *((_DWORD *)this + 15) = 1;
LABEL_14:
    LODWORD(v6) = v9;
LABEL_15:
    *((_DWORD *)this + 14) = a3;
    return (unsigned int)v6;
  }
LABEL_10:
  if ( (int)v6 >= 0 )
    goto LABEL_15;
  return (unsigned int)v6;
}
