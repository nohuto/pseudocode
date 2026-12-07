/*
 * XREFs of PciGetUsb4HostRouterDvsecInfo
 * Callers:
 *     PciReserveUsb4PowerDependency
 * Callees:
 *     RtlUnicodeStringPrintf
 */

char __fastcall PciGetUsb4HostRouterDvsecInfo(__int64 a1, UNICODE_STRING *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  wchar_t *Pool2; // rax

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 && *(_WORD *)(v2 + 2536) && *(_WORD *)(v2 + 2540) == 35 && *(_DWORD *)(v2 + 2552) == 1 )
  {
    v5 = *(_DWORD *)(v2 + 2556) & 7;
    if ( v5 == 7 )
    {
      return 0;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2EuLL, 'BicP');
    if ( !Pool2 )
    {
      return 0;
    }
    *a2 = 0LL;
    a2->MaximumLength = 46;
    a2->Buffer = Pool2;
    if ( RtlUnicodeStringPrintf(a2, L"%I64x_%d", *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL), v5) >= 0 )
    {
      return 1;
    }
  }
  RtlFreeUnicodeString(a2);
  return 0;
}
