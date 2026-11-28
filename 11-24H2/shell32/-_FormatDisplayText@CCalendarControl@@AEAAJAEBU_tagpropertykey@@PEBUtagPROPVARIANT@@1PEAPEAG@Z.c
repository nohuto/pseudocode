/*
 * XREFs of ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x180419824
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041AA70 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCalendarControl::_FormatDisplayText(
        CCalendarControl *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        unsigned __int16 **a5)
{
  unsigned int v6; // ebx
  VARTYPE vt; // ax
  HRESULT inited; // eax
  LARGE_INTEGER hVal; // xmm1_8
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-30h] BYREF
  FILETIME prgft; // [rsp+48h] [rbp-18h] BYREF
  LARGE_INTEGER v13; // [rsp+50h] [rbp-10h]

  v6 = -2147467259;
  *a5 = 0LL;
  vt = a3->vt;
  if ( a3->vt == a4->vt )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    if ( vt == 7 )
    {
      hVal = a4->hVal;
      prgft = (FILETIME)a3->hVal.QuadPart;
      v13 = hVal;
      inited = InitPropVariantFromDateVector(&prgft, 2LL, &ppropvar);
    }
    else
    {
      if ( vt != 64 )
        return v6;
      prgft = (FILETIME)a3->hVal.QuadPart;
      v13 = a4->hVal;
      inited = InitPropVariantFromFileTimeVector(&prgft, 2u, &ppropvar);
    }
    v6 = inited;
    if ( inited >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 11)
                                                                                         + 176LL))(
             *((_QWORD *)this + 11),
             &ppropvar,
             *((_DWORD *)this + 35) | 0x40u,
             a5);
      PropVariantClear(&ppropvar);
    }
  }
  return v6;
}
