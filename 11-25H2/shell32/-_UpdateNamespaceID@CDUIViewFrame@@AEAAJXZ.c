/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x180051350
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180050E10 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005FF20 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801926DC (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  int v2; // ebx
  __int64 (__fastcall *v3)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Folder; // eax
  CDUIViewFrame *v5; // rcx
  struct IUnknown *v7; // rdx
  struct IUnknown *v8; // rcx
  struct IUnknown *v9; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CDefView **))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v10);
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v3 = *(__int64 (__fastcall **)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v10 + 40LL);
    if ( v3 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(v10, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v9);
    else
      Folder = v3(v10, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v9);
    v2 = Folder;
    if ( Folder >= 0 )
    {
      v7 = v9;
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)((char *)this + 168);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v5, v7, (const struct _GUID *)((char *)this + 168)) )
      {
        v8 = v9;
        *(GUID *)((char *)this + 168) = GUID_NULL;
        IUnknown_GetClassID(v8, (char *)this + 168);
        *((_DWORD *)this + 50) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v2;
}
