/*
 * XREFs of PciDecodesFromDeviceResources
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     PciGetDeviceProperty
 *     PciSubtractiveDecodeBridge
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int16 v5; // bx
  char *i; // rdx
  char v7; // r9
  __int16 v8; // ax
  __int16 v9; // bx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources, &P);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( P )
    {
      for ( i = (char *)P + 20; i < (char *)P + 20 * *((unsigned int *)P + 4) + 20; i += 20 )
      {
        v7 = *i;
        v8 = v5 | 1;
        if ( *i != 1 )
        {
          v8 = v5;
        }
        v5 = v8;
        if ( v7 == 3 || v7 == 7 )
        {
          v5 = v8 | 2;
        }
      }
      ExFreePoolWithTag(P, 'BicP');
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
    {
      v5 |= 3u;
    }
    v9 = v5 | 4;
    if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 && (*(_DWORD *)(a1 + 1968) & 3) != 0 )
    {
      v9 |= 2u;
    }
    *a2 = v9;
    return 0LL;
  }
  return result;
}
