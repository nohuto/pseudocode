/*
 * XREFs of ?IsStreamCategoryDucked@CStreamClassPolicyManager@@UEAAHKPEBGKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TsSessionIdIsStreamCategoryDucked@@YA_NKPEBGKH@Z
 */

__int64 __fastcall CStreamClassPolicyManager::IsStreamCategoryDucked(
        CStreamClassPolicyManager *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a5,
        int a6)
{
  return (unsigned __int8)TsSessionIdIsStreamCategoryDucked(a2, a3, a4, a6);
}
