/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x1801614F0
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801614D0 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AFA4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct IUnknown *a2)
{
  IUnknown_vtbl *v2; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, GUID *, struct IUnknown **); // rdi
  enum AgileReferenceOptions v9; // edx
  enum AgileReferenceOptions v10; // edx
  struct IUnknown *v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2->__vftable;
  v13 = 0LL;
  QueryInterface = v2->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v12 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v13 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v6 = v8(v7, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v12);
    if ( v6 >= 0 )
      v6 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 16),
             v9,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( v6 >= 0 )
      v6 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 24),
             v10,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v6;
}
