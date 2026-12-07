/*
 * XREFs of ?SetApplicationHandlesGroupingParams@CProcess@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetReusedSessionGroupingParams@CProcess@@IEAAXXZ
 */

void __fastcall CProcess::SetApplicationHandlesGroupingParams(CProcess *this)
{
  *((_BYTE *)this + 824) = 1;
  CProcess::ResetReusedSessionGroupingParams(this);
}
