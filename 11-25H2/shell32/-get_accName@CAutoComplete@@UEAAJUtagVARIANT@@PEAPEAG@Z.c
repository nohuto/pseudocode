/*
 * XREFs of ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18044F800
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1801AC87C (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CAutoComplete::get_accName(CAutoComplete *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __m128i v3; // xmm1
  unsigned int v4; // ebx
  int v6; // edx
  OLECHAR psz[2088]; // [rsp+50h] [rbp-1068h] BYREF

  v3 = *(__m128i *)&a2->vt;
  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned __int16)_mm_cvtsi128_si32(v3) == 3 )
  {
    v6 = _mm_cvtsi128_si32(_mm_srli_si128(v3, 8));
    if ( v6 > 0 )
    {
      CAutoComplete::_GetItem((CAutoComplete *)((char *)this - 40), v6 - 1, psz, 2084, 1);
      *a3 = SysAllocString(psz);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
