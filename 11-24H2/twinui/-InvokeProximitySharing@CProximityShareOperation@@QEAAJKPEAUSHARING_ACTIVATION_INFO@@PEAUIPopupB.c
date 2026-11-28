/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1803B4A60
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B2DB4 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1802EF160 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        struct _GUID *this,
        unsigned int a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  unsigned int *v9; // r14
  int Instance; // ebx
  IUnknown *v11; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IUnknown *v13; // rbx
  HRESULT (__cdecl *v14)(IUnknown *__hidden, const IID *, void **); // rdi
  enum AgileReferenceOptions v15; // edx
  struct IUnknown *v16; // rbx
  HRESULT (__cdecl *v17)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IUnknown *v19; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  __int64 v26; // [rsp+78h] [rbp-8h] BYREF

  v9 = a5;
  *a5 = 0;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( Instance >= 0 )
    {
      v19 = 0LL;
      LODWORD(a5) = 0;
      v11 = pUnk;
      QueryInterface = pUnk->__vftable[1].QueryInterface;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
      Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, struct IUnknown **, unsigned int **, unsigned int *))QueryInterface)(
                   v11,
                   (unsigned __int64)&this[1] & -(__int64)(this != 0LL),
                   &v19,
                   &a5,
                   v9);
      if ( Instance >= 0 )
      {
        v22 = 0LL;
        v13 = v19;
        v14 = v19->QueryInterface;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v14)(
                     v13,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     &v22);
        if ( Instance >= 0 )
        {
          v24 = 0LL;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v24);
          if ( Instance >= 0 )
          {
            v23 = 0LL;
            Instance = AgileGitPtr::Initialize(
                         (AgileGitPtr *)&v23,
                         v15,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         v19);
            if ( Instance >= 0 )
            {
              v26 = 0LL;
              v25 = 0LL;
              Instance = AddRunningShareEntry(
                           this + 4,
                           a3,
                           a2,
                           (unsigned int)a5,
                           v24,
                           (__int64)&v23,
                           (__int64)&v26,
                           (__int64)&v25);
              if ( Instance >= 0 )
              {
                v21 = 0LL;
                v16 = v19;
                v17 = v19->QueryInterface;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
                Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v17)(
                             v16,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             &v21);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64, struct IPopupBase *))(*(_QWORD *)v21 + 144LL))(v21, a4);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 272LL))(v21);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].AddRef)(pUnk);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
