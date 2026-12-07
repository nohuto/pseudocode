/*
 * XREFs of PciDevice_QueryDeviceText
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryDeviceText
 */

__int64 __fastcall PciDevice_QueryDeviceText(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  __int64 result; // rax
  wchar_t *v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  v6 = 0LL;
  result = PciQueryDeviceText(a3, v3, a3, &v6);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v6;
  }
  return result;
}
