/*
 * XREFs of HUBHSM_InitializingUsb4Drom
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_InitializingUsb4Drom(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v2; // cx
  int v3; // ecx
  USHORT v4; // r9
  unsigned int v6; // edi
  PVOID Pool2; // rsi
  unsigned int v8; // edi

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_WORD *)(v1 + 2694);
  if ( (v2 & 0xFFFu) < 3 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 2045LL;
    }
    v3 = v2 & 0xFFF;
    v4 = 59;
LABEL_4:
    WPP_RECORDER_SF_d(*(PVOID *)(v1 + 2536), 2u, 3u, v4, &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids, v3);
    return 2045LL;
  }
  v3 = v2 & 0xFFF;
  v6 = v3 + 13;
  if ( (unsigned int)(v3 + 13) < 0xF )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 2045LL;
    }
    v4 = 60;
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'h3HU');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 2536), 2u, 3u, 0x3Du, &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids);
    }
    return 2045LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(v1 + 2536),
      4u,
      3u,
      0x3Eu,
      &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids,
      *(_WORD *)(v1 + 2694) & 0xFFF);
  }
  *(_DWORD *)(v1 + 2712) = 0;
  *(_DWORD *)(v1 + 2716) = 0;
  *(_DWORD *)(v1 + 2700) = v6;
  v8 = v6 >> 2;
  *(_QWORD *)(v1 + 2704) = Pool2;
  *(_DWORD *)(v1 + 2696) = v8;
  if ( (*(_BYTE *)(v1 + 2694) & 3) != 0 )
  {
    *(_DWORD *)(v1 + 2696) = v8 + 1;
  }
  return 2053LL;
}
