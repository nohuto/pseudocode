/*
 * XREFs of Bulk_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall Bulk_Initialize(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  char v5; // al
  __int64 v6; // rcx

  *(_QWORD *)(a1 + 384) = a1 + 376;
  *(_QWORD *)(a1 + 376) = a1 + 376;
  *(_QWORD *)(a1 + 400) = a1 + 392;
  *(_QWORD *)(a1 + 392) = a1 + 392;
  v2 = 1;
  *(_QWORD *)(a1 + 416) = a1 + 408;
  *(_QWORD *)(a1 + 408) = a1 + 408;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x20000) != 0
    || ((v3 = *(_QWORD *)(a1 + 56), !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline())
     || *(_WORD *)(v3 + 108)
     || !*(_BYTE *)(v3 + 43)
     || ((*(_DWORD *)(v3 + 136) - 1) & 0xFFFFFFFB) != 0
      ? (v4 = *(_WORD *)(v3 + 108) & 0x7FF)
      : (v4 = *(_WORD *)(v3 + 113)),
        v4 < 8u || (v5 = 1, *(_BYTE *)(*(_QWORD *)(a1 + 56) + 106LL) >> 7 == 1)) )
  {
    v5 = 0;
  }
  *(_BYTE *)(a1 + 328) = v5;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL);
  if ( (v6 & 0x8000000000LL) == 0 && (v6 & 8) == 0 )
  {
    v2 = 5;
  }
  *(_DWORD *)(a1 + 352) = v2;
  return 0LL;
}
