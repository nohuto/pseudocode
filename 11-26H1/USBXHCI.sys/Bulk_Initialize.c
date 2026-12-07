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
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned __int16 v5; // ax
  char v6; // al
  __int64 v7; // rcx

  *(_QWORD *)(a1 + 384) = a1 + 376;
  *(_QWORD *)(a1 + 376) = a1 + 376;
  *(_QWORD *)(a1 + 400) = a1 + 392;
  *(_QWORD *)(a1 + 392) = a1 + 392;
  v2 = 1;
  *(_QWORD *)(a1 + 416) = a1 + 408;
  *(_QWORD *)(a1 + 408) = a1 + 408;
  v3 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 736LL);
  if ( (v3 & 0x20000) != 0
    || ((v4 = *(_QWORD *)(a1 + 56), !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(a1, v3))
     || *(_WORD *)(v4 + 108)
     || !*(_BYTE *)(v4 + 43)
     || ((*(_DWORD *)(v4 + 136) - 1) & 0xFFFFFFFB) != 0
      ? (v5 = *(_WORD *)(v4 + 108) & 0x7FF)
      : (v5 = *(_WORD *)(v4 + 113)),
        v5 < 8u || (v6 = 1, *(_BYTE *)(*(_QWORD *)(a1 + 56) + 106LL) >> 7 == 1)) )
  {
    v6 = 0;
  }
  *(_BYTE *)(a1 + 328) = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL);
  if ( (v7 & 0x8000000000LL) == 0 && (v7 & 8) == 0 )
  {
    v2 = 5;
  }
  *(_DWORD *)(a1 + 352) = v2;
  return 0LL;
}
