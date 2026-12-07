/*
 * XREFs of ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z
 * Callees:
 *     ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@UIInitializeHostedWindowFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::_CreateWindowFactory(
        CHostedApplicationActivationManager *this,
        struct IInspectable **a2)
{
  int Error; // ebx
  __int64 *v5; // rax
  int v7; // [rsp+60h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Error = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28), &v9);
  if ( Error >= 0 )
  {
    v7 = 0;
    if ( (unsigned int)GetWindowBand(v9, (__int64)&v7) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0LL;
      ppv = &v10;
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
      Error = Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>((__int64)this, v5);
      if ( Error >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Error = CoCreateInstance(&CLSID_HostedWindowFactory, 0LL, 1u, &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, &ppv);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(LPVOID, __int64, char *, __int64, char *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    v10,
                    (char *)this + 164,
                    v9,
                    (char *)this + 196);
          if ( Error >= 0 )
          {
            Error = Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory>::CopyTo<IInspectable>(&ppv, (__int64)a2);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  return (unsigned int)Error;
}
