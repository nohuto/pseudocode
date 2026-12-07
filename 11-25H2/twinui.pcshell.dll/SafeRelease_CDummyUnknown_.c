/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 * Callers:
 *     BindCtx_CreateWithObjectParam
 *     BindCtx_CreateWithObjectParam_0
 *     BindCtx_RegisterObjectParam
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ
 */

CDummyUnknown *__fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CDummyUnknown *)CDummyUnknown::Release(result);
  }
  return result;
}
