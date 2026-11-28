/*
 * XREFs of ?OnBackNavigated@ComponentUIHostedAppFrame@@AEAAJPEAUIInspectable@@_N@Z @ 0x1802A9290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::OnBackNavigated(ComponentUIHostedAppFrame *this, struct IInspectable *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 31);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  return 0LL;
}
