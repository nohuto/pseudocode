/*
 * XREFs of ??$make_shared@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YA?AV?$shared_ptr@VCXvmPowerReferenceManager@@@0@$$QEBU_GUID@@0@Z
 * Callers:
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ??0CXvmPowerReferenceManager@@QEAA@U_GUID@@0@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<CXvmPowerReferenceManager,_GUID const,_GUID const>(
        _QWORD *a1,
        struct _GUID *a2,
        struct _GUID *a3)
{
  struct _GUID *v6; // rax
  struct _GUID *v7; // rbx
  struct _GUID v9; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v10; // [rsp+40h] [rbp-18h] BYREF

  v6 = (struct _GUID *)operator new(0xA0uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *(_DWORD *)v6->Data4 = 1;
    *(_DWORD *)&v6->Data4[4] = 1;
    *(_QWORD *)&v6->Data1 = &std::_Ref_count_obj2<CXvmPowerReferenceManager>::`vftable';
    v9 = *a3;
    v10 = *a2;
    CXvmPowerReferenceManager::CXvmPowerReferenceManager(v6 + 1, &v10, &v9);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = v7 + 1;
  a1[1] = v7;
  return a1;
}
