/*
 * XREFs of Ipv4ShiftRoutingHeader @ 0x140134F24
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
 */

char __fastcall Ipv4ShiftRoutingHeader(_BYTE *a1, _BYTE *a2, int *a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi

  if ( a1[1] >= 3u )
  {
    *a2 = *a1;
    LOBYTE(v6) = a1[1];
    a2[1] = v6;
    a2[2] = 4;
    if ( a1[1] >= 7u )
    {
      *a4 = a1 + 3;
      v7 = (unsigned __int8)a1[1] - 7;
      if ( a1[1] != 7 )
        memmove(a2 + 3, a1 + 7, v7);
      v6 = *a3;
      *(_DWORD *)&a2[v7 + 3] = *a3;
    }
  }
  return v6;
}
