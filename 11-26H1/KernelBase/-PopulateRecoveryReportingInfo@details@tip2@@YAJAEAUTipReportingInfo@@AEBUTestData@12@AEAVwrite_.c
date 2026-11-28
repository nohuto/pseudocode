/*
 * XREFs of ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C
 * Callers:
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x180178998 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x18003FC04 (-consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x18003FF40 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x180128C20 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180153744 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ??0read_buffer@tson@@QEAA@PEAX_K@Z @ 0x1801764E4 (--0read_buffer@tson@@QEAA@PEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPReclassifyFailures@@@details@wil@@QEAA_NXZ @ 0x180178888 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPReclassifyFailures@@@details@w.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::PopulateRecoveryReportingInfo(
        tip2::details *this,
        struct TipReportingInfo *a2,
        const struct tip2::details::TestData *a3,
        struct tson::write_buffer *a4,
        const struct TestRecoveryInfo *lpBaseAddress)
{
  char v9; // al
  tson *v10; // rdx
  char *v11; // r8
  int v12; // ebx
  __int64 v13; // rdx
  void *v15; // rcx
  unsigned __int64 *v16; // r8
  char *v17; // r15
  tson *FastFailOnErr; // rax
  tson *v19; // rbx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rax
  SIZE_T nSize; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  char v28; // [rsp+50h] [rbp-B0h]
  _BYTE v29[160]; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer; // [rsp+100h] [rbp+0h] BYREF
  char v31; // [rsp+104h] [rbp+4h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_DWORD *)this = *((_DWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 15);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPReclassifyFailures>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPReclassifyFailures>::GetImpl'::`2'::impl) )
    v9 = (*((_WORD *)a4 + 12) == 16410) + 3;
  else
    v9 = 3;
  *((_BYTE *)this + 40) = v9;
  *((_WORD *)this + 21) = *((_WORD *)a4 + 12);
  tson::output_archive::output_archive((tson::output_archive *)v29, a3, 0);
  v10 = (tson *)*((_QWORD *)a4 + 1);
  if ( v10 )
  {
    v11 = (char *)*((_QWORD *)a4 + 2);
    if ( v11 )
    {
      tson::read_buffer::read_buffer((tson::read_buffer *)v25, v10, v11);
      v12 = tson::consume_version((fc_tson::read_buffer *)v25);
      if ( v12 < 0 )
      {
        v13 = 46LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
      if ( !tson::write_buffer::push_back((void **)a3, v26, v27 - (_QWORD)v26) )
      {
        v12 = -2147024882;
        v13 = 47LL;
        goto LABEL_8;
      }
    }
  }
  if ( lpBaseAddress && (*((_DWORD *)a2 + 15) & 0x1000) != 0 )
  {
    v15 = *(void **)a4;
    Buffer = 0;
    v31 = 0;
    if ( !ReadProcessMemory(v15, lpBaseAddress, &Buffer, 5uLL, 0LL) )
    {
      v12 = -2147024891;
      v13 = 56LL;
      goto LABEL_8;
    }
    nSize = 0LL;
    if ( fc_tson::is_tson_string((fc_tson *)&Buffer, (char *)&nSize, v16) )
    {
      v17 = (char *)nSize;
      FastFailOnErr = (tson *)tip2::details_abi::RtlAllocateFastFailOnErr(nSize);
      nSize = (SIZE_T)FastFailOnErr;
      v19 = FastFailOnErr;
      if ( !FastFailOnErr )
      {
        v20 = 64LL;
LABEL_27:
        v12 = -2147024882;
        goto LABEL_28;
      }
      if ( !ReadProcessMemory(*(HANDLE *)a4, lpBaseAddress, FastFailOnErr, (SIZE_T)v17, 0LL) )
      {
        v12 = -2147024891;
        v20 = 67LL;
LABEL_28:
        v22 = (unsigned int)v12;
        goto LABEL_29;
      }
      tson::read_buffer::read_buffer((tson::read_buffer *)v25, v19, v17);
      if ( v28 )
      {
        v12 = -2147483637;
        v20 = 71LL;
        goto LABEL_28;
      }
      v21 = tson::consume_version((fc_tson::read_buffer *)v25);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v20 = 72LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)v22);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&nSize);
        return (unsigned int)v12;
      }
      if ( !tson::write_buffer::push_back((void **)a3, v26, v27 - (_QWORD)v26) )
      {
        v20 = 73LL;
        goto LABEL_27;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&nSize);
    }
  }
  v12 = tson::write_buffer::finish(a3, (unsigned __int64)v10);
  if ( v12 < 0 )
  {
    v13 = 76LL;
    goto LABEL_8;
  }
  v23 = *((_QWORD *)a3 + 258);
  *((_DWORD *)this + 4) |= 0x4000u;
  *((_QWORD *)this + 9) = v23;
  return 0LL;
}
