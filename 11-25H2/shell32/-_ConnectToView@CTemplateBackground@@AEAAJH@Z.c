/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180112C04
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x180112BB0 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL a2)
{
  IUnknown *v4; // rcx
  HRESULT Service; // esi
  __int64 *v7; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    punk = 0LL;
    Service = IUnknown_QueryService(v4, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punk);
    if ( Service >= 0 )
    {
      punkTarget = 0LL;
      Service = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, IUnknown **))punk->lpVtbl[5].QueryInterface)(
                  punk,
                  0LL,
                  &GUID_00020400_0000_0000_c000_000000000046,
                  &punkTarget);
      if ( Service >= 0 )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
                    &DIID_DShellFolderViewEvents,
                    a2,
                    punkTarget,
                    (DWORD *)this + 60,
                    0LL);
        if ( Service >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 31, punk);
          IUnknown_Set((IUnknown **)this + 32, punkTarget);
        }
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  else
  {
    v7 = (__int64 *)((char *)this + 256);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
                &DIID_DShellFolderViewEvents,
                0,
                *((IUnknown **)this + 32),
                (DWORD *)this + 60,
                0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 31);
    SafeRelease<IViewSettings>(v7);
  }
  return (unsigned int)Service;
}
