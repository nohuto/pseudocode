/*
 * XREFs of ?IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z
 * Callers:
 *     CApplicationFrameService::_FindFrameWrapper__lambda_d5c7cbbc439aa6a2a7ca836937602fed___
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

bool __fastcall CApplicationFrameWrapper::IsEqualByProxy(struct IUnknown *this, struct IUnknown *a2)
{
  return (unsigned int)SHIsSameObject(this - 1, a2) != 0;
}
