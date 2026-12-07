/*
 * XREFs of FlpInterfaceSupportsCso
 * Callers:
 *     FlpPrepareSendNblsForFlush
 * Callees:
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall FlpInterfaceSupportsCso(__int64 a1, __int16 a2, int *a3, __int64 a4, _WORD *a5, _BYTE *a6)
{
  _BYTE *v7; // rcx
  unsigned int v8; // edi
  int v10; // r8d
  ULONG v11; // edx
  _NET_BUFFER *v12; // rcx
  int v13; // eax
  _NET_BUFFER *v14; // rcx
  int v15; // ebx

  v7 = a6;
  v8 = 0;
  *a6 = 1;
  if ( a5 )
  {
    *a5 = 0;
  }
  v10 = *a3;
  if ( (v10 & 0x10) == 0 || (*(_DWORD *)(a1 + 1248) & 0x300) != 0 || (*v7 = 0, a5) )
  {
    if ( (v10 & 4) != 0 )
    {
      if ( a2 == 2 && (*(_DWORD *)(a1 + 1248) & 0x30) == 0 || a2 == 23 && (*(_DWORD *)(a1 + 1264) & 0x30) == 0 )
      {
        *v7 = 0;
        if ( a5 )
        {
          *a5 = HIWORD(v10) & 0x3FF;
        }
      }
    }
    else if ( (v10 & 8) != 0
           && (a2 == 2 && (*(_DWORD *)(a1 + 1248) & 0xC0) == 0 || a2 == 23 && (*(_DWORD *)(a1 + 1264) & 0xC0) == 0) )
    {
      *v7 = 0;
      if ( a5 )
      {
        v11 = *(unsigned __int8 *)(a1 + 1160);
        v12 = *(_NET_BUFFER **)(a4 + 8);
        LODWORD(a6) = 0;
        NetioAdvanceNetBuffer(v12, v11);
        v13 = NetioPhSkipToTransportHeader(*(_QWORD *)(a4 + 8), (__int64)&a6);
        v14 = *(_NET_BUFFER **)(a4 + 8);
        v15 = v13;
        LOWORD(v13) = (_WORD)a6 + *(unsigned __int8 *)(a1 + 1160);
        *a5 = v13;
        NetioRetreatNetBuffer(v14, (unsigned __int16)v13, 0);
        if ( v15 < 0 || (unsigned int)a6 > (unsigned __int16)~*(unsigned __int8 *)(a1 + 1160) )
        {
          return (unsigned int)-2147483643;
        }
      }
    }
  }
  return v8;
}
