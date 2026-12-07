/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rbp
  RTL_SRWLOCK *v5; // rsi
  struct IInspectable *v6; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rcx
  __int64 (__fastcall *v8)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v11; // [rsp+50h] [rbp+18h]

  CShellExperienceManagerFactory::SetReady(this - 6, 0);
  v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)&this[14];
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)&this[45];
  if ( &this[14] != &this[45] )
  {
    v5 = this + 13;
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
        v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v7 + 24LL);
        if ( v8 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
        {
          Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v7, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v10);
        }
        else
        {
          v8(v7, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v10);
        }
        v6 = v10;
      }
      v11 = v6;
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
      }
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
