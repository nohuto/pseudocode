/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x180304260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    *((_QWORD *)this + 46) = 0LL;
    *((_BYTE *)this + 332) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
  }
}
