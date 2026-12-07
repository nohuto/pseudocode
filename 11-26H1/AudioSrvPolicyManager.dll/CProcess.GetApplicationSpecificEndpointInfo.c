/*
 * XREFs of ?GetApplicationSpecificEndpointInfo@CProcess@@UEAAJPEAPEAUIApplicationSpecificEndpointInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationSpecificEndpointInfo@CApplication@@QEAAJPEAVCProcess@@PEAPEAUIApplicationSpecificEndpointInfo@@@Z
 */

__int64 __fastcall CProcess::GetApplicationSpecificEndpointInfo(
        CApplication **this,
        struct IApplicationSpecificEndpointInfo **a2)
{
  *a2 = 0LL;
  return CApplication::GetApplicationSpecificEndpointInfo(this[28], (struct CProcess *)this, a2);
}
