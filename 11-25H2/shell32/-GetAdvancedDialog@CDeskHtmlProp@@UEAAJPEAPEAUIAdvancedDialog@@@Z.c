/*
 * XREFs of ?GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z @ 0x1804DFE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E03F8 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeskHtmlProp::GetAdvancedDialog(CDeskHtmlProp *this, struct IAdvancedDialog **a2)
{
  int inited; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  inited = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 40));
    if ( inited >= 0 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
      v7 = 0LL;
      inited = (**v5)(v5, &GUID_b34e525b_9eb4_433b_8e0f_019c4f21d7e7, &v7);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, struct IAdvancedDialog **))(*(_QWORD *)v7 + 40LL))(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return (unsigned int)inited;
}
