/*
 * XREFs of RssQueryInterfacePortInformation @ 0x14025E90C
 * Callers:
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     RssQueryPortAdapterInfo @ 0x140261A14 (RssQueryPortAdapterInfo.c)
 */

__int64 __fastcall RssQueryInterfacePortInformation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  int v7; // ebx
  void *Pool2; // rax
  void *v9; // rbx
  int v10; // esi
  size_t Size; // [rsp+40h] [rbp-C0h] BYREF
  GUID v12; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v13[52]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v13, 0, 0xCCuLL);
  *a3 = 0LL;
  result = RssQueryPortAdapterInfo(a1, 0LL, v13);
  if ( (int)result >= 0 )
  {
    LODWORD(Size) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, size_t *))(RssControl + 8))(
           a1,
           0LL,
           7LL,
           66061LL,
           0LL,
           &Size);
    if ( v7 == -1073741789 )
    {
      Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1735619410LL);
      v9 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, (unsigned int)Size);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, size_t *))(RssControl + 8))(
                a1,
                0LL,
                7LL,
                66061LL,
                v9,
                &Size);
        if ( v10 >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        else
        {
          ExFreePoolWithTag(v9, 0x67737352u);
          if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
          {
            *(_DWORD *)&v12.Data4[4] = 0;
            *(_QWORD *)&v12.Data1 = &RssStartedModules;
            *(_DWORD *)v12.Data4 = a2;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, v10);
          }
          return (unsigned int)v10;
        }
      }
      else
      {
        if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
        {
          *(_DWORD *)&v12.Data4[4] = 0;
          *(_QWORD *)&v12.Data1 = &RssStartedModules;
          *(_DWORD *)v12.Data4 = a2;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, 23);
        }
        return 3221225495LL;
      }
    }
    else
    {
      if ( v7 >= 0 )
        v7 = -1073741637;
      if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
      {
        *(_DWORD *)&v12.Data4[4] = 0;
        *(_QWORD *)&v12.Data1 = &RssStartedModules;
        *(_DWORD *)v12.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, v7);
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
