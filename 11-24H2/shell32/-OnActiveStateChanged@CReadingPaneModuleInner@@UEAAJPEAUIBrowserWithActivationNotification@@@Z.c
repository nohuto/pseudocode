/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180193150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleInner *this,
        struct IBrowserWithActivationNotification *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v3 = (*(__int64 (__fastcall **)(struct IBrowserWithActivationNotification *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = 0LL;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 328LL);
    if ( v6 )
    {
      LOBYTE(v4) = v3 == 0;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, v4);
    }
  }
  return v5;
}
