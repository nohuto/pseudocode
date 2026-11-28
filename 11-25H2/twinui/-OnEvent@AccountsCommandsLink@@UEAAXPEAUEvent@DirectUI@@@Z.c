/*
 * XREFs of ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E1280
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802E0FDC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AccountsCommandsLink::OnEvent(AccountsCommandsLink *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // rcx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(&v5, (_QWORD *)a2 + 1) )
    {
      v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
      if ( v4 )
      {
        (**v4)(v4, *((_QWORD *)this + 46));
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
