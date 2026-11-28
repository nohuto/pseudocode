/*
 * XREFs of ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1803665A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEditElement::OnDestroy(CEditElement *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)((char *)this + 376);
  *((_BYTE *)this + 424) = 1;
  v3 = (IUnknown *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 104LL))(*v1);
    SafeRelease<IViewSettings>(v1);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 46);
  SafeRelease<IViewSettings>((__int64 *)this + 45);
  HWNDFloat::OnDestroy((HWND *)this);
}
