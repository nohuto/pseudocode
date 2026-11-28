/*
 * XREFs of ?SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z @ 0x180570150
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007F278 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::SetSubMenu(CMenuDeskBar *this, struct IUnknown *a2, int a3)
{
  struct IUnknown *v4; // rdx

  v4 = (struct IUnknown *)*((_QWORD *)this + 6);
  if ( a3 )
  {
    if ( v4 )
      ((void (__fastcall *)(_QWORD))v4->lpVtbl->Release)(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  else if ( v4 && (unsigned int)SHIsSameObject(a2, v4) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  return 0LL;
}
