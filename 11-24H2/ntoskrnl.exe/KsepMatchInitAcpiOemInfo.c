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

  xmmword_140E61F10 = 0LL;
  qword_140E61F20 = 0xFFFFFFFFLL;
  xmmword_140E62370 = 0LL;
  HIDWORD(xmmword_140E61F10) = -1;
  v1 = STATUS_NOT_FOUND;
  HIDWORD(xmmword_140E62370) = -1;
  xmmword_140E61EF0 = 0LL;
  qword_140E62380 = 0LL;
  xmmword_140E61F00 = 0LL;
  xmmword_140E62350 = 0LL;
  xmmword_140E62360 = 0LL;
  Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
  v3 = Table;
  if ( Table )
  {
    v1 = KsepStringAnsiToUnicode(word_140E623C0, 0xEu, Table + 10, 6u);
    if ( v1 >= 0 )
    {
      v1 = KsepStringAnsiToUnicode(word_140E61ED8, 0x12u, v3 + 16, 8u);
      if ( v1 >= 0 )
      {
        v1 = KsepStringAnsiToUnicode(word_140E61EC8, 0xAu, v3 + 28, 4u);
        if ( v1 >= 0 )
        {
          *(_QWORD *)&xmmword_140E61EF0 = word_140E623C0;
          *((_QWORD *)&xmmword_140E61EF0 + 1) = word_140E61EC8;
          HIDWORD(xmmword_140E61F10) = (unsigned __int8)v3[8];
          LODWORD(qword_140E61F20) = *((_DWORD *)v3 + 8);
          *(_QWORD *)&xmmword_140E62350 = word_140E623C0;
          *((_QWORD *)&xmmword_140E62350 + 1) = word_140E61ED8;
          HIDWORD(xmmword_140E62370) = *((_DWORD *)v3 + 6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
