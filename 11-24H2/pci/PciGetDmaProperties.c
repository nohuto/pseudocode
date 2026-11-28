/*
 * XREFs of PciGetDmaProperties @ 0x14007D2DC
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x140061590 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciEvaluateDsdForPropertyEx @ 0x14007D380 (PciEvaluateDsdForPropertyEx.c)
 */

__int64 __fastcall PciGetDmaProperties(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DEVICE_OBJECT *v3; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v8 = a3;
  v3 = *(_DEVICE_OBJECT **)(a1 + 128);
  v7 = 8;
  v9 = 0LL;
  LODWORD(Size) = 12;
  LOWORD(v8) = 0;
  result = PciEvaluateDsdForPropertyEx(v3, "DmaProperty", Size, (__int64)&v8, (__int64)&v7, (__int64)&v9);
  if ( (int)result >= 0 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
