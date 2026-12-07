/*
 * XREFs of ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCNullSpaceContextMenu@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeHost::SetSite(CProperTreeHost *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx
  IUnknown *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v8; // rcx

  v2 = (IUnknown **)((char *)this + 128);
  IUnknown_Set((IUnknown **)this + 16, a2);
  CProperTreeHost::_ConnectToView((CProperTreeHost *)((char *)this - 320), a2 != 0LL);
  v5 = *v2;
  v6 = (_QWORD *)((char *)this + 136);
  if ( v5 )
  {
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 17) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, unsigned __int64, char *))(*(_QWORD *)*v6 + 24LL))(
        *v6,
        &IID_INameSpaceTreeControl,
        ((unsigned __int64)this + 56) & -(__int64)(this != (CProperTreeHost *)320),
        (char *)this + 116);
    }
  }
  else
  {
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, *((unsigned int *)this + 29));
      v8 = *v6;
      *v6 = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<CNullSpaceContextMenu>::InternalRelease((volatile int **)this + 21);
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)((char *)this - 320));
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), a2);
  return 0LL;
}
