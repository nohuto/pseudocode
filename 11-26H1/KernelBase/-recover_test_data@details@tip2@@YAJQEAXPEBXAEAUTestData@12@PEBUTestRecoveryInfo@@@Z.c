/*
 * XREFs of ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x180178998
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 *     TestReport @ 0x180120F50 (TestReport.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::recover_test_data(
        tip2::details *this,
        void *const a2,
        const struct TestRecoveryInfo **a3,
        struct tip2::details::TestData *a4)
{
  unsigned int v6; // ebx
  const struct TestRecoveryInfo *v8; // rdi
  int v9; // eax
  _BYTE v10[128]; // [rsp+30h] [rbp-D0h] BYREF
  void *v11; // [rsp+B0h] [rbp-50h] BYREF
  char v12; // [rsp+B8h] [rbp-48h]
  int v13; // [rsp+B9h] [rbp-47h] BYREF
  char v14; // [rsp+BDh] [rbp-43h]
  char v15; // [rsp+BEh] [rbp-42h] BYREF
  char v16; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v17; // [rsp+8C0h] [rbp+7C0h]
  char *v18; // [rsp+8C8h] [rbp+7C8h]
  char *v19; // [rsp+8D0h] [rbp+7D0h]
  wil::details::in1diag3 *retaddr; // [rsp+918h] [rbp+818h]

  if ( !ReadProcessMemory(this, a2, a3, 0x48uLL, 0LL) )
  {
    v6 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)0x80070005LL);
    return v6;
  }
  v8 = a3[6];
  a3[6] = 0LL;
  if ( (*((_DWORD *)a3 + 15) & 0x100) == 0 )
  {
    memset_0(v10, 0, sizeof(v10));
    v11 = 0LL;
    v17 = &v13;
    v12 = 0;
    v19 = &v16;
    v13 = -2143256512;
    v18 = &v15;
    v14 = 0;
    v9 = tip2::details::PopulateRecoveryReportingInfo(
           (tip2::details *)v10,
           (struct TipReportingInfo *)a3,
           (const struct tip2::details::TestData *)&v11,
           a4,
           v8);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)(unsigned int)v9);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11);
      return v6;
    }
    TestReport((struct TipReportingInfo *)v10);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11);
  }
  return 0LL;
}
