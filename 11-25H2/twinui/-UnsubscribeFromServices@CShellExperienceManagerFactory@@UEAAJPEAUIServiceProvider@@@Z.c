/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800671D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800674C0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18010ABD4 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rbp
  RTL_SRWLOCK *v5; // rsi
  struct IInspectable *v6; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rcx
  __int64 (__fastcall *v8)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v11; // [rsp+50h] [rbp+18h]

  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 0);
  v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)this + 112);
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)this + 360);
  if ( (char *)this + 112 != (char *)this + 360 )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 104);
    do
    {
      v11 = 0LL;
      AcquireSRWLockExclusive(v5);
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      v6 = 0LL;
      v10 = 0LL;
      v7 = *v3;
      if ( *v3 )
      {
        v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v7 + 24LL);
        if ( v8 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
          Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v7, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v10);
        else
          v8(v7, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v10);
        v6 = v10;
      }
      v11 = v6;
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      if ( v6 )
      {
        ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl[1].QueryInterface)(v6);
        ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->Release)(v6);
      }
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
