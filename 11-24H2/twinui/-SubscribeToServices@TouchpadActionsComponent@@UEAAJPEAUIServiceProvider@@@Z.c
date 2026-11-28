/*
 * XREFs of ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800BDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadActionsComponent::SubscribeToServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
  if ( v4 < 0 )
  {
    v5 = 54LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 14) + 24LL))(
         *((_QWORD *)this + 14),
         a2);
  if ( v4 < 0 )
  {
    v5 = 55LL;
    goto LABEL_3;
  }
  return 0LL;
}
