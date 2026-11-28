/*
 * XREFs of ?Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804E0350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E03F8 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeskHtmlProp::Write(CDeskHtmlProp *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  int inited; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 48));
  if ( inited >= 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    v9 = 0LL;
    inited = (**v7)(v7, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v9);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 a2,
                 a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)inited;
}
