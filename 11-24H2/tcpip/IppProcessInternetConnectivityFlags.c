/*
 * XREFs of IppProcessInternetConnectivityFlags @ 0x140021D3C
 * Callers:
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1400784A0 (IppFillSortingElement.c)
 * Callees:
 *     IppGetRouteKey @ 0x140078F40 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppProcessInternetConnectivityFlags(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v6; // rdx
  __int64 result; // rax
  __int64 v8; // rdx
  char v9; // r8
  int v10; // eax
  _OWORD v11[3]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v12[80]; // [rsp+50h] [rbp-78h] BYREF

  memset(v11, 0, sizeof(v11));
  memset(v12, 0, 0x48uLL);
  v6 = v12;
  if ( *(int **)(**(_QWORD **)(a2 + 8) + 40LL) == &Ipv4Global )
    v6 = v11;
  result = IppGetRouteKey(a1, v6);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = v12[20];
    if ( *(int **)(*(_QWORD *)v8 + 40LL) == &Ipv4Global )
      v9 = BYTE8(v11[0]);
    v10 = *(_DWORD *)(v8 + 404);
    result = (v10 & 0xFFFFFFFA) == 0 && v10 != 5;
    if ( !v9 && (_DWORD)result && *(char *)(v8 + 395) >= 0 )
      a3[1] |= 1u;
  }
  else
  {
    *a3 |= 1u;
  }
  return result;
}
