/*
 * XREFs of ??$_Construct_in_place@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YAXAEAVCXvmPowerReferenceManager@@$$QEBU_GUID@@1@Z
 * Callers:
 *     ??$make_shared@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YA?AV?$shared_ptr@VCXvmPowerReferenceManager@@@0@$$QEBU_GUID@@0@Z
 * Callees:
 *     ??0CXvmPowerReferenceManager@@QEAA@U_GUID@@0@Z
 */

CXvmPowerReferenceManager *__fastcall std::_Construct_in_place<CXvmPowerReferenceManager,_GUID const,_GUID const>(
        char *a1,
        struct _GUID *a2,
        struct _GUID *a3)
{
  struct _GUID v3; // xmm1
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a2;
  v5 = *a3;
  v6 = v3;
  return CXvmPowerReferenceManager::CXvmPowerReferenceManager(a1, &v6, &v5);
}
