/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x14027D3C0
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x14027D35C (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IPSecNsTranslateTransportHeaderHostToWire(
        int a1,
        __int64 a2,
        _WORD *a3,
        int a4,
        int a5,
        unsigned int *a6)
{
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // edx
  int v14; // r9d
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  unsigned int v20; // r9d
  int v21; // edx
  unsigned int v22; // r8d
  int v23; // edx

  LOWORD(v7) = *(_WORD *)(a2 + 66);
  v8 = a1 - 1;
  if ( !v8 )
  {
    a3[2] = v7;
    v19 = *(_DWORD *)(a2 + 140);
    v18 = v19;
    if ( !a4 && !a5 )
      goto LABEL_18;
    v23 = (unsigned __int16)~a3[1];
    v22 = v19 + v23 + ((unsigned int)~(unsigned __int16)a3[1] >> 16);
    v7 = (unsigned __int16)~(v23
                           + v19
                           + ((v23 + v19) >> 16)
                           + (((unsigned __int16)(v23 + v19) + ((v23 + v19) >> 16)) >> 16));
    a3[1] = v7;
    goto LABEL_17;
  }
  if ( v8 == 5 )
  {
    if ( a4 )
    {
      *a3 = v7;
      v18 = *(_DWORD *)(a2 + 140);
LABEL_18:
      *a6 = v18;
      return v7;
    }
    a3[1] = v7;
    v20 = *(_DWORD *)(a2 + 140);
    v18 = v20;
    if ( !a5 )
      goto LABEL_18;
    v21 = (unsigned __int16)~a3[8];
    v22 = v20 + v21 + ((unsigned int)~(unsigned __int16)a3[8] >> 16);
    v7 = (unsigned __int16)~(v21
                           + v20
                           + ((v21 + v20) >> 16)
                           + (((unsigned __int16)(v21 + v20) + ((v21 + v20) >> 16)) >> 16));
    a3[8] = v7;
LABEL_17:
    v18 = v7 + v22;
    goto LABEL_18;
  }
  if ( a4 )
  {
    v11 = (unsigned __int16)a3[3];
    *a3 = v7;
    v12 = *(_DWORD *)(a2 + 140);
    v13 = (unsigned __int16)~(_WORD)v11;
    LOWORD(v7) = ~(v13
                 + v12
                 + ((unsigned int)(v13 + v12) >> 16)
                 + (((unsigned __int16)(v13 + v12) + ((unsigned int)(v13 + v12) >> 16)) >> 16));
    a3[3] = v7;
    v10 = v12 + v13 + ((unsigned int)~v11 >> 16) + (unsigned __int16)v7;
  }
  else
  {
    a3[1] = v7;
    v9 = *(_DWORD *)(a2 + 140);
    v10 = v9;
    if ( a5 )
    {
      v14 = (unsigned __int16)a3[3];
      if ( (_WORD)v14 )
      {
        v15 = (unsigned __int16)~(_WORD)v14;
        v16 = v9 + v15 + ((unsigned int)~v14 >> 16);
        v17 = (unsigned __int16)(v15 + v9) + ((v15 + v9) >> 16);
        v7 = (unsigned __int16)~(v17 + HIWORD(v17));
        a3[3] = v7;
        v10 = v7 + v16;
      }
    }
  }
  *a6 = v10;
  return v7;
}
