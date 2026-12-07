/*
 * XREFs of PciLocationInterface_GetLocationStrings
 * Callers:
 *     VmProxyGetDeviceLocationString
 * Callees:
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall PciLocationInterface_GetLocationStrings(__int64 a1, wchar_t **a2)
{
  unsigned int v2; // ebx
  wchar_t *Pool2; // rsi
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  size_t pcchRemaining; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'BicP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v9 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    v8 = *(_DWORD *)(a1 + 36) & 0x1F;
    RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v8, v9);
    goto LABEL_8;
  }
  if ( !*(_QWORD *)(a1 + 144) )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, 'BicP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v7 = *(_DWORD *)(a1 + 292);
    RtlStringCchPrintfExW(Pool2, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v7);
    v2 = 288;
LABEL_8:
    *a2 = Pool2;
    return v2;
  }
  return 3221225485LL;
}
