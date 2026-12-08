/*
 * XREFs of WmipSecurityMethod
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     ObAssignObjectSecurityDescriptor
 *     ObDeassignSecurity
 *     ObQuerySecurityDescriptorInfo
 *     ObSetSecurityDescriptorInfo
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     WmipSaveGuidSecurityDescriptor
 */

__int64 __fastcall WmipSecurityMethod(
        __int64 a1,
        int a2,
        ULONG *a3,
        void *a4,
        ULONG *a5,
        __int64 *a6,
        int a7,
        _DWORD *a8,
        __int64 a9)
{
  int v10; // edx
  int v11; // edx
  POOL_FLAGS v13; // rdi
  int v14; // ebx
  ULONG v15; // eax
  PVOID Pool2; // rax
  void *v17; // r14
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-F8h]
  __int64 v20; // [rsp+28h] [rbp-F0h]
  ULONG i; // [rsp+70h] [rbp-A8h] BYREF
  ULONG v22; // [rsp+74h] [rbp-A4h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-A0h] BYREF
  wchar_t pszDest[40]; // [rsp+90h] [rbp-88h] BYREF

  if ( a2 )
  {
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          KeBugCheckEx(0x29u, 1uLL, 0xFFFFFFFFC000000DuLL, 0LL, 0LL);
        }
        return ObAssignObjectSecurityDescriptor(a1, (unsigned __int64)a4);
      }
      else
      {
        return ObDeassignSecurity(a6);
      }
    }
    else
    {
      return ObQuerySecurityDescriptorInfo(a1, a3, a4, a5);
    }
  }
  else
  {
    v13 = POOL_FLAG_NON_PAGED;
    if ( a7 != 512 )
    {
      v13 = POOL_FLAG_PAGED;
    }
    DestinationString = 0LL;
    v14 = ObSetSecurityDescriptorInfo(a1, a3, (__int64)a4, (__int64)a6, a7, a8);
    if ( v14 >= 0 )
    {
      v15 = 1024;
      for ( i = 1024; ; v15 = i )
      {
        Pool2 = ExAllocatePool2(v13, v15, 'pimW');
        v17 = Pool2;
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        v22 = -1;
        v18 = ObQuerySecurityDescriptorInfo(a1, &v22, Pool2, &i);
        v14 = v18;
        if ( v18 != -1073741789 )
        {
          break;
        }
        ExFreePoolWithTag(v17, 0);
      }
      if ( v18 >= 0 )
      {
        LODWORD(v20) = *(unsigned __int16 *)(a1 + 30);
        LODWORD(v19) = *(unsigned __int16 *)(a1 + 28);
        RtlStringCbPrintfW(
          pszDest,
          0x4CuLL,
          L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
          *(unsigned int *)(a1 + 24),
          v19,
          v20,
          *(unsigned __int8 *)(a1 + 32),
          *(unsigned __int8 *)(a1 + 33),
          *(unsigned __int8 *)(a1 + 34),
          *(unsigned __int8 *)(a1 + 35),
          *(unsigned __int8 *)(a1 + 36),
          *(unsigned __int8 *)(a1 + 37),
          *(unsigned __int8 *)(a1 + 38),
          *(unsigned __int8 *)(a1 + 39));
        RtlInitUnicodeString(&DestinationString, pszDest);
        v14 = WmipSaveGuidSecurityDescriptor(&DestinationString, v17);
        ExFreePoolWithTag(v17, 0);
      }
    }
    return (unsigned int)v14;
  }
}
