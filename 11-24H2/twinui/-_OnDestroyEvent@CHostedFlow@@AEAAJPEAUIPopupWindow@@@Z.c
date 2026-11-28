/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180127F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006742C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18010CD84 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlow::_OnDestroyEvent(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IPopupWindow *a2)
{
  int v3; // ebx
  struct IInspectable *v4; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  void *v8; // [rsp+50h] [rbp+30h] BYREF
  struct IInspectable *v9; // [rsp+58h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v3 = AgileGitPtr::CopyLocal((AgileGitPtr *)(this + 10), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v8);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 104LL))(v8);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      v9 = 0LL;
      v3 = Microsoft::WRL::WeakRef::As<IInspectable>(this + 14, &v9);
      if ( v3 >= 0 )
      {
        v4 = v9;
        if ( v9 )
        {
          QueryInterface = v9->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
          v3 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                 v4,
                 &GUID_32bfd230_91ce_4920_9f3d_de42085c97a5,
                 &v7);
        }
        else
        {
          v3 = -2147467259;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, *((unsigned int *)this + 18));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
    }
  }
  AgileGitPtr::Revoke((AgileGitPtr *)(this + 11));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
