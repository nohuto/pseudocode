/*
 * XREFs of ??0CComVariant@ATL@@QEAA@XZ @ 0x180347C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ATL::CComVariant *__fastcall ATL::CComVariant::CComVariant(ATL::CComVariant *this)
{
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
