/*
 * XREFs of ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x1803F4F24
 * Callers:
 *     ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F51B0 (-GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F51E0 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall CFontProps::ConcatenateStringArray(BYTE *a1, LONG a2, struct tagPROPVARIANT *a3)
{
  HRESULT result; // eax
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  propvar.bstrblobVal.pData = a1;
  *(_OWORD *)&propvar.vt = 0LL;
  propvar.lVal = a2;
  propvar.vt = 4127;
  result = PropVariantToStringAlloc(&propvar, &a3->bstrVal);
  if ( result >= 0 )
    a3->vt = 31;
  return result;
}
