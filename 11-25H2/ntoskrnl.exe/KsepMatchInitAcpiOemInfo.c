/*
 * XREFs of KsepMatchInitAcpiOemInfo
 * Callers:
 *     KsepMatchInitMachineInfo
 * Callees:
 *     HalpAcpiGetTable
 *     KsepStringAnsiToUnicode
 */

__int64 __fastcall KsepMatchInitAcpiOemInfo(__int64 a1)
{
  NTSTATUS v1; // ebx
  char *Table; // rax
  char *v3; // rdi

  xmmword_140E62010 = 0LL;
  qword_140E62020 = 0xFFFFFFFFLL;
  xmmword_140E62470 = 0LL;
  HIDWORD(xmmword_140E62010) = -1;
  v1 = STATUS_NOT_FOUND;
  HIDWORD(xmmword_140E62470) = -1;
  xmmword_140E61FF0 = 0LL;
  qword_140E62480 = 0LL;
  xmmword_140E62000 = 0LL;
  xmmword_140E62450 = 0LL;
  xmmword_140E62460 = 0LL;
  Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
  v3 = Table;
  if ( Table )
  {
    v1 = KsepStringAnsiToUnicode(word_140E624C0, 0xEu, Table + 10, 6u);
    if ( v1 >= 0 )
    {
      v1 = KsepStringAnsiToUnicode(word_140E61FD8, 0x12u, v3 + 16, 8u);
      if ( v1 >= 0 )
      {
        v1 = KsepStringAnsiToUnicode(word_140E61FC8, 0xAu, v3 + 28, 4u);
        if ( v1 >= 0 )
        {
          *(_QWORD *)&xmmword_140E61FF0 = word_140E624C0;
          *((_QWORD *)&xmmword_140E61FF0 + 1) = word_140E61FC8;
          HIDWORD(xmmword_140E62010) = (unsigned __int8)v3[8];
          LODWORD(qword_140E62020) = *((_DWORD *)v3 + 8);
          *(_QWORD *)&xmmword_140E62450 = word_140E624C0;
          *((_QWORD *)&xmmword_140E62450 + 1) = word_140E61FD8;
          HIDWORD(xmmword_140E62470) = *((_DWORD *)v3 + 6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
