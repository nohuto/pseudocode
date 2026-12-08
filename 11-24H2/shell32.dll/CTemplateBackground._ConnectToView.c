/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL a2)
{
  IUnknown *v4; // rcx
  HRESULT Service; // esi
  IUnknown *v7; // rbx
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
    v7 = (IUnknown *)((char *)this + 256);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
                &DIID_DShellFolderViewEvents,
                0,
                *((IUnknown **)this + 32),
                (DWORD *)this + 60,
                0LL);
    SafeRelease<IViewSettings>((IUnknown *)this + 31);
    SafeRelease<IViewSettings>(v7);
  }
  return (unsigned int)Service;
}
