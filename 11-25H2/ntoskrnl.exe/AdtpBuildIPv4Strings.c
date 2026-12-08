/*
 * XREFs of AdtpBuildIPv4Strings
 * Callers:
 *     AdtpBuildSockAddrString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlIpv4AddressToStringW
 *     StringCchPrintfW
 */

__int64 __fastcall AdtpBuildIPv4Strings(
        const struct in_addr *a1,
        UNICODE_STRING *a2,
        _BYTE *a3,
        UNICODE_STRING *a4,
        _BYTE *a5)
{
  wchar_t *v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  wchar_t *Pool2; // rax

  if ( a1->S_un.S_un_w.s_w1 == 2 )
  {
    if ( a2 && a3 )
    {
      a2->MaximumLength = 32;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'kAeS');
      a2->Buffer = Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741801;
        goto LABEL_20;
      }
      *a3 = 1;
      a2->Length = 2 * ((__int64)((unsigned int)RtlIpv4AddressToStringW(a1 + 1, a2->Buffer) - LODWORD(a2->Buffer)) >> 1);
    }
    if ( !a4 || !a5 )
    {
      return 0;
    }
    a4->MaximumLength = 16;
    v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'kAeS');
    a4->Buffer = v9;
    if ( v9 )
    {
      *a5 = 1;
      if ( StringCchPrintfW(
             a4->Buffer,
             8uLL,
             L"%d",
             (unsigned __int16)(a1->S_un.S_un_w.s_w2 << 8) | HIBYTE(a1->S_un.S_un_w.s_w2)) >= 0 )
      {
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( a4->Buffer[v10] );
        a4->Length = 2 * v10;
        return 0;
      }
      v11 = -1073741811;
    }
    else
    {
      v11 = -1073741801;
    }
  }
  else
  {
    v11 = -1073741503;
  }
  if ( a3 )
  {
LABEL_20:
    if ( *a3 )
    {
      *a3 = 0;
      ExFreePoolWithTag(a2->Buffer, 0);
    }
  }
  if ( a5 && *a5 )
  {
    *a5 = 0;
    ExFreePoolWithTag(a4->Buffer, 0);
  }
  return v11;
}
