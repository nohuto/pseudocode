/*
 * XREFs of PciGetUsb4HostRouterDvsecInfo @ 0x140067724
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1400581A8 (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140024C60 (RtlUnicodeStringPrintf.c)
 */

char __fastcall PciGetUsb4HostRouterDvsecInfo(__int64 a1, _UNICODE_STRING *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  __int64 Pool2; // rax

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 && *(_WORD *)(v2 + 2536) && *(_WORD *)(v2 + 2540) == 35 && *(_DWORD *)(v2 + 2552) == 1 )
  {
    v5 = *(_DWORD *)(v2 + 2556) & 7;
    if ( v5 == 7 )
      return 0;
    Pool2 = ExAllocatePool2(256LL, 46LL, 1114202960LL);
    if ( !Pool2 )
      return 0;
    *a2 = 0LL;
    a2->MaximumLength = 46;
    a2->Buffer = (wchar_t *)Pool2;
    if ( RtlUnicodeStringPrintf(a2, L"%I64x_%d", *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL), v5) >= 0 )
      return 1;
  }
  RtlFreeUnicodeString(a2);
  return 0;
}
