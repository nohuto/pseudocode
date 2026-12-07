/*
 * XREFs of PspSiloGetSuiteMaskStringFromRegistry
 * Callers:
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     memset_0
 *     RtlpQueryRegistryValues
 */

__int64 __fastcall PspSiloGetSuiteMaskStringFromRegistry(_OWORD *a1)
{
  __int64 result; // rax
  ULONG v3; // [rsp+20h] [rbp-98h]
  __int128 v4; // [rsp+30h] [rbp-88h] BYREF
  int v5[4]; // [rsp+40h] [rbp-78h] BYREF
  const wchar_t *v6; // [rsp+50h] [rbp-68h]
  __int128 *v7; // [rsp+58h] [rbp-60h]
  int v8; // [rsp+60h] [rbp-58h]

  v4 = 0LL;
  memset_0(v5, 0, 0x70uLL);
  v5[2] = 308;
  v8 = 117440512;
  v6 = L"ProductSuite";
  v7 = &v4;
  result = RtlpQueryRegistryValues(2, (const WCHAR *)L"ProductOptions", (__int64)v5, 0LL, v3, 1);
  if ( (int)result >= 0 )
  {
    *a1 = v4;
  }
  return result;
}
