/*
 * XREFs of ?UnsubscribeFromServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C0F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadActionsComponent::UnsubscribeFromServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), 0LL);
  return 0LL;
}
