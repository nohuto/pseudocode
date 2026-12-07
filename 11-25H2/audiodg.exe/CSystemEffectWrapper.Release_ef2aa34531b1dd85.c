/*
 * XREFs of ?Release@CSystemEffectWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CSystemEffectWrapper@@W7EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WBA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WBI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WCA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WCI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WDA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WDI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WEA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WEI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WFA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WFI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WGA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WGI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::Release(CSystemEffectWrapper *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 22);
  if ( !v2 )
  {
    v2 = (char *)this + 128;
  }
  return (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
}
