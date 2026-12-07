/*
 * XREFs of USBDeviceStop
 * Callers:
 *     USBDeviceSurpriseRemove
 * Callees:
 *     _guard_dispatch_icall
 *     USBHwSelectNULLConfiguration
 *     USBHwStopAllMIDIPipes
 */

__int64 __fastcall USBDeviceStop(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  int v4; // ebx
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 72);
  if ( *(_QWORD *)(v3 + 192) == v3 + 192 )
  {
    v4 = 0;
  }
  else
  {
    v4 = USBHwStopAllMIDIPipes(a1);
    if ( v4 < 0 )
    {
      goto LABEL_6;
    }
  }
  if ( !*(_BYTE *)(v1 + 67) )
  {
    v4 = USBHwSelectNULLConfiguration(a1);
  }
LABEL_6:
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(v5 + 24))(*(_QWORD *)(v5 + 8));
  }
  return (unsigned int)v4;
}
