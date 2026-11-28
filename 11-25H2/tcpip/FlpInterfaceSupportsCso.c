/*
 * XREFs of FlpInterfaceSupportsCso @ 0x1401A1F00
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401A2150 (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall FlpInterfaceSupportsCso(__int64 a1, __int16 a2, int *a3, __int64 a4, _WORD *a5, _BYTE *a6)
{
  _WORD *v6; // r14
  _BYTE *v8; // rcx
  unsigned int v9; // edi
  int v11; // r8d
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  int v14; // eax
  struct _NET_BUFFER *v15; // rcx
  int v16; // ebx

  v6 = a5;
  v8 = a6;
  v9 = 0;
  *a6 = 1;
  if ( v6 )
    *v6 = 0;
  v11 = *a3;
  if ( (v11 & 0x10) == 0 || (*(_DWORD *)(a1 + 1248) & 0x300) != 0 || (*v8 = 0, v6) )
  {
    if ( (v11 & 4) != 0 )
    {
      if ( a2 == 2 && (*(_DWORD *)(a1 + 1248) & 0x30) == 0 || a2 == 23 && (*(_DWORD *)(a1 + 1264) & 0x30) == 0 )
      {
        *v8 = 0;
        if ( v6 )
          *v6 = HIWORD(v11) & 0x3FF;
      }
    }
    else if ( (v11 & 8) != 0
           && (a2 == 2 && (*(_DWORD *)(a1 + 1248) & 0xC0) == 0 || a2 == 23 && (*(_DWORD *)(a1 + 1264) & 0xC0) == 0) )
    {
      *v8 = 0;
      if ( v6 )
      {
        v12 = *(unsigned __int8 *)(a1 + 1160);
        v13 = *(struct _NET_BUFFER **)(a4 + 8);
        LODWORD(a6) = 0;
        LODWORD(a5) = 0;
        NetioAdvanceNetBuffer(v13, v12);
        v14 = NetioPhSkipToTransportHeader(*(_QWORD *)(a4 + 8), &a6, &a5);
        v15 = *(struct _NET_BUFFER **)(a4 + 8);
        v16 = v14;
        LOWORD(v14) = (_WORD)a6 + *(unsigned __int8 *)(a1 + 1160);
        *v6 = v14;
        NetioRetreatNetBuffer(v15, (unsigned __int16)v14, 0);
        if ( v16 < 0 || (unsigned int)a6 > (unsigned __int16)~*(unsigned __int8 *)(a1 + 1160) )
          return (unsigned int)-2147483643;
      }
    }
  }
  return v9;
}
