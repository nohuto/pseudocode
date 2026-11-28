/*
 * XREFs of ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805AD020
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805AD184 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800EABA0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetBusType(HANDLE hDevice, enum _STORAGE_BUS_TYPE *a2)
{
  void *v4; // rcx
  const char *v5; // r9
  int v7; // eax
  unsigned int LastError; // ebx
  enum _STORAGE_BUS_TYPE *v9; // rbx
  const char *v10; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  int InBuffer; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-24h]
  DWORD lpOutBuffer[2]; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v15; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = BusTypeUnknown;
  v13 = 0LL;
  InBuffer = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
             v5);
  v15 = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(v4, 64, lpOutBuffer[1], &v15);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    InBuffer = 0;
    v9 = (enum _STORAGE_BUS_TYPE *)v15;
    if ( DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, v15, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      *a2 = v9[7];
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x30,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
                    v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
      (const char *)(unsigned int)v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  return LastError;
}
