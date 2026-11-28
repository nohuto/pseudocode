/*
 * XREFs of ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021BA8
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029204 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1400048F4 (RtlStringCbCopyW.c)
 *     RtlStringCbCatW @ 0x14000A904 (RtlStringCbCatW.c)
 *     RtlStringCbPrintfW @ 0x14000A9AC (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(struct _DEVICE_EXTENSION *a1)
{
  unsigned int v2; // esi
  size_t v3; // rdx
  size_t v4; // rdx
  size_t v5; // rdx
  size_t v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rax
  size_t v15; // rdi
  wchar_t *Pool2; // rax
  PCWSTR v17; // r11
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  v2 = 0;
  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  if ( *((_DWORD *)a1 + 103) == -1 )
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated");
  else
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"PCI Slot %u");
  RtlStringCbCatW(pszSrc, v3, pszDest);
  if ( *((_DWORD *)a1 + 108) != -1 && *((_DWORD *)a1 + 109) != -1 && *((_DWORD *)a1 + 110) != -1 )
  {
    RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Bus %u : Device %u : Function %u");
    RtlStringCbCatW(pszSrc, v4, pszDest);
  }
  RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Adapter %u", *((unsigned int *)a1 + 104));
  RtlStringCbCatW(pszSrc, v5, pszDest);
  v7 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v7 > 6 )
  {
    v11 = v7 - 7;
    if ( !v11 )
      goto LABEL_21;
    v12 = v11 - 1;
    if ( !v12 )
      goto LABEL_14;
    v13 = v12 - 2;
    if ( !v13 )
      goto LABEL_14;
    if ( v13 == 1 )
    {
LABEL_21:
      RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *((unsigned int *)a1 + 105));
      goto LABEL_22;
    }
LABEL_20:
    pszDest[0] = 0;
    goto LABEL_22;
  }
  if ( v7 != 6 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 || (v10 = v9 - 1) == 0 )
      {
        RtlStringCbPrintfW(
          pszDest,
          0x100uLL,
          L" : Channel %u : Device %u",
          *((unsigned int *)a1 + 106),
          *((_DWORD *)a1 + 107));
        goto LABEL_22;
      }
      if ( (unsigned int)(v10 - 1) > 1 )
        goto LABEL_20;
    }
  }
LABEL_14:
  RtlStringCbPrintfW(
    pszDest,
    0x100uLL,
    L" : Port %u : Target %u : LUN %u",
    *((unsigned int *)a1 + 105),
    *((_DWORD *)a1 + 106),
    *((_DWORD *)a1 + 107));
LABEL_22:
  RtlStringCbCatW(pszSrc, v6, pszDest);
  v14 = -1LL;
  do
    ++v14;
  while ( pszSrc[v14] );
  v15 = (unsigned int)(2 * v14 + 2);
  Pool2 = (wchar_t *)ExAllocatePool2(66LL, v15, 1112108368LL);
  if ( Pool2 )
  {
    RtlStringCbCopyW(Pool2, v15, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, v17);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
