/*
 * XREFs of HidpQueryCollectionCapabilities @ 0x18004256C
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLLdddd @ 0x180023B1C (WPP_RECORDER_AND_TRACE_SF_qLLdddd.c)
 */

__int64 __fastcall HidpQueryCollectionCapabilities(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned int v4; // ebx
  __int64 v6; // rdi
  unsigned int v7; // ecx
  char v8; // si
  char v9; // r8
  int v11; // [rsp+20h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  int v14; // [rsp+38h] [rbp-50h]

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)(v2 + 328);
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v2 + 344);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)(v2 + 360);
    *(_OWORD *)(v6 + 48) = *(_OWORD *)(v2 + 376);
    v7 = *(_DWORD *)(v6 + 4) & 0xFFFFFF03 | 0x80;
    *(_DWORD *)(v6 + 4) = v7;
    *(_DWORD *)(v6 + 8) = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(v6 + 4) = v7 & 0xFFFFFEFF | (*(_BYTE *)(a1 + 256) == 0 ? 0x100 : 0) | 0x200;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v8 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v9 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
    {
      v9 = 0;
    }
    if ( v8 || v9 )
      WPP_RECORDER_AND_TRACE_SF_qLLdddd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(v2 + 704),
        v11,
        v12,
        v13,
        v14);
  }
  else
  {
    v4 = -1073741438;
  }
  *(_QWORD *)(a2 + 56) = v6;
  return v4;
}
