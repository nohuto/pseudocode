/*
 * XREFs of PciBusGetNextSlotNumber @ 0x14000FDC0
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1400025D0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, _DWORD *a2, char a3, unsigned int *a4)
{
  _DWORD *v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // ebx
  int v12; // r9d

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 880),
      5u,
      2u,
      0x18u,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      a2,
      *a4 & 0x1F,
      (unsigned __int8)*a4 >> 5);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (v6[422] & 0x400000LL) == 0 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v8 && (v6[422] & 0x800000LL) == 0 && (v6[428] & 0x100LL) == 0 )
        goto LABEL_9;
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_18;
      }
      v12 = 27;
    }
    else
    {
      if ( !v8 )
        goto LABEL_9;
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
LABEL_18:
        if ( v8 )
        {
LABEL_12:
          v9 = (32 * v8) | *a4 & 0xFFFFFF1F;
LABEL_13:
          *a4 = v9;
          return 1;
        }
LABEL_9:
        if ( (*(_DWORD *)(a1 + 752) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
        goto LABEL_12;
      }
      v12 = 26;
    }
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 880),
      (_DWORD)a2,
      2,
      v12,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      v8);
    goto LABEL_18;
  }
  v11 = v6[578];
  if ( v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 880),
        (_DWORD)a2,
        2,
        25,
        (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
        v6[578]);
    }
    v9 = (*(_BYTE *)a4 ^ ((unsigned __int8)*a4 ^ (unsigned __int8)(32 * v11)) & 0xE0) & 0xE0 ^ ((unsigned __int8)v11 >> 3);
    goto LABEL_13;
  }
  return 0;
}
