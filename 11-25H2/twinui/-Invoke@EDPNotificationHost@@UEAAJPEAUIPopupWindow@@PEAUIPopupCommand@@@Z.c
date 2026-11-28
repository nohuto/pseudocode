/*
 * XREFs of ?Invoke@EDPNotificationHost@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802D5100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EDPNotificationHost::Invoke(
        EDPNotificationHost *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = *(_QWORD *)a3;
    v9 = 0;
    v5 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(v4 + 32))(a3, &v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    *((_DWORD *)this + 10) = v9;
    PostQuitMessage(0);
  }
  return 0LL;
}
