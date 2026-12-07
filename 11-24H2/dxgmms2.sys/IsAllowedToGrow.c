/*
 * XREFs of IsAllowedToGrow
 * Callers:
 *     VidMmAcquireDmaBuffer
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

char __fastcall IsAllowedToGrow(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v11; // eax
  bool v12; // cc
  bool v13; // cc
  bool v14; // cc

  v4 = a2 + *(_DWORD *)(a1 + 112);
  v5 = a3 + *(_DWORD *)(a1 + 116);
  v6 = qword_140082A08 + a2;
  v7 = qword_1400829D8 + a3;
  v8 = a4 + *(_DWORD *)(a1 + 120);
  v9 = qword_1400829A8 + a4;
  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
  {
    return 0;
  }
  v11 = dword_140082A28;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 464LL) == 2 )
  {
    v11 = dword_140082A24;
  }
  if ( *(_DWORD *)(a1 + 76) >= v11 )
  {
    if ( (byte_140082241 & 1) != 0 )
    {
      goto LABEL_18;
    }
    return 0;
  }
  if ( (int)v4 <= qword_1400829E0 )
  {
    v12 = v6 <= qword_1400829F0;
  }
  else
  {
    v12 = v6 <= qword_1400829E8;
  }
  if ( !v12 )
  {
    if ( (byte_140082241 & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_18;
  }
  if ( (int)v5 <= qword_1400829B0 )
  {
    v13 = v7 <= qword_1400829C0;
  }
  else
  {
    v13 = v7 <= qword_1400829B8;
  }
  if ( !v13 )
  {
    if ( (byte_140082241 & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_18;
  }
  if ( (int)v8 > qword_140082980 )
  {
    v14 = v9 <= qword_140082988;
  }
  else
  {
    v14 = v9 <= qword_140082990;
  }
  if ( !v14 )
  {
    if ( (byte_140082241 & 1) != 0 )
    {
LABEL_18:
      McTemplateK0pq_EtwWriteTransfer(a1, &EventDmaPoolTrimmingPolicy, v8);
    }
    return 0;
  }
  return 1;
}
