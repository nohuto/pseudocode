/*
 * XREFs of ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x1801ABBE8
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802F9950 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18021D884 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x1802F632C (--$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x1802FA488 (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1802FCBB4 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PublishDeviceIDWnf(LPCWCH lpString1, const unsigned __int16 *a2)
{
  bool v4; // si
  __int64 v5; // rdi
  bool v6; // r12
  NTSTATUS WnfStateData; // eax
  int v8; // eax
  unsigned int v9; // ebx
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  void *v14; // rbx
  wchar_t *v15; // rax
  wchar_t *v16; // r13
  wchar_t *v17; // r15
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  wchar_t *v25; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH v27; // [rsp+40h] [rbp-C0h] BYREF
  ULONG BufferSize[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ChangeStamp[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[520]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v31[512]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B8h] [rbp+7B8h]

  v27 = lpString1;
  v4 = 1;
  v5 = -1LL;
  v6 = CompareStringOrdinal(lpString1, -1, L"DeviceRemoval", -1, 1) != 2
    && CompareStringOrdinal(lpString1, -1, L"DeviceArrival", -1, 1) == 2;
  memset_0(Buffer, 0, 0x402uLL);
  ChangeStamp[0] = 0;
  BufferSize[0] = 1024;
  WnfStateData = NtQueryWnfStateData(
                   &WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE,
                   0LL,
                   0LL,
                   ChangeStamp,
                   Buffer,
                   BufferSize);
  if ( WnfStateData < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2EF,
           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)WnfStateData,
           bIgnoreCase);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC7,
        (int)"shell\\shell32\\autoplay.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    goto LABEL_9;
  }
  if ( !ChangeStamp[0] || (v10 = 1, BufferSize[0] <= 2uLL) )
LABEL_9:
    v10 = 0;
  Context = 0LL;
  *(_QWORD *)BufferSize = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)BufferSize,
    0LL);
  v13 = _AllocString<CTCoAllocPolicy>(v12, v11, a2, (char **)BufferSize);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xECF,
      (int)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v13);
    if ( *(_QWORD *)BufferSize )
      CoTaskMemFree(*(LPVOID *)BufferSize);
    return v9;
  }
  v14 = *(void **)BufferSize;
  wcstok_s(*(wchar_t **)BufferSize, L"#", &Context);
  v15 = wcstok_s(0LL, L"#", &Context);
  v16 = wcstok_s(v15, L"&", &Context);
  v25 = v16;
  v17 = wcstok_s(0LL, L"&", &Context);
  *(_QWORD *)ChangeStamp = v17;
  if ( wcsstr(v16, L"VID") )
  {
    v9 = 0;
    if ( !wcsstr(v17, L"PID") )
    {
      v9 = -2147024809;
      v19 = 2147942487LL;
      v20 = 3802LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, (int)"shell\\shell32\\autoplay.cpp", (const char *)v19);
LABEL_34:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)BufferSize);
      return v9;
    }
    if ( v6 )
    {
      if ( v10 )
        v4 = IsDifferentDevice(Buffer, v16, v17);
      if ( !v4 )
        goto LABEL_34;
      MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        &v27,
        &v25,
        ChangeStamp);
      v21 = StringCbPrintfW(v31, 0x400uLL, L"%s&%s", v16, v17);
      v9 = v21;
      if ( v21 < 0 )
      {
        v19 = (unsigned int)v21;
        v20 = 3811LL;
        goto LABEL_25;
      }
      do
        ++v5;
      while ( v31[v5] );
      v22 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, v31, 2 * v5 + 2, 0LL);
      v9 = v22 | 0x10000000;
      if ( v22 < 0 )
      {
        v19 = v9;
        v20 = 3812LL;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !v10 || IsDifferentDevice(Buffer, v16, v17) )
        goto LABEL_34;
      MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        &v27,
        &v25,
        ChangeStamp);
      v23 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
      v9 = v23 | 0x10000000;
      if ( v23 < 0 )
      {
        v19 = v9;
        v20 = 3818LL;
        goto LABEL_25;
      }
    }
    v9 = 0;
    goto LABEL_34;
  }
  if ( v14 )
    CoTaskMemFree(v14);
  return 2147942487LL;
}
