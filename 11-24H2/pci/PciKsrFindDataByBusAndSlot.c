/*
 * XREFs of PciKsrFindDataByBusAndSlot @ 0x14002DF64
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 *     PciKsrGetData @ 0x1400207D0 (PciKsrGetData.c)
 *     PciKsrPrepare @ 0x140062418 (PciKsrPrepare.c)
 * Callees:
 *     PciKsrLowerBoundKsrData @ 0x14002E5B4 (PciKsrLowerBoundKsrData.c)
 */

_DWORD *__fastcall PciKsrFindDataByBusAndSlot(int a1, int *a2, __int64 a3, unsigned int a4)
{
  int v4; // edi
  unsigned int v8; // eax
  _DWORD *v9; // rcx
  _DWORD *result; // rax
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+3Ch] [rbp+14h]

  v4 = *a2;
  v11 = a1;
  v12 = v4;
  v8 = PciKsrLowerBoundKsrData(&v11, a3, a4);
  if ( v8 >= a4 )
    return 0LL;
  v9 = (_DWORD *)(a3 + 1004LL * v8);
  if ( *v9 != a1 )
    return 0LL;
  result = 0LL;
  if ( v9[1] == v4 )
    return v9;
  return result;
}
