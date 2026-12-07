/*
 * XREFs of MicrocodeValidate
 * Callers:
 *     PrExtControlOperations
 * Callees:
 *     GetCpuManufacturer
 */

__int64 __fastcall MicrocodeValidate(int a1)
{
  unsigned __int64 v1; // rax

  dword_140EF7F28 = a1;
  if ( GetCpuManufacturer(2) )
  {
    v1 = __readmsr(0x8Bu);
  }
  else
  {
    if ( !GetCpuManufacturer(1) )
    {
      return 3221225659LL;
    }
    v1 = __readmsr(0x8Bu) >> 32;
  }
  if ( HIDWORD(xmmword_140EF7F10) )
  {
    if ( HIDWORD(xmmword_140EF7F10) <= (unsigned int)v1 )
    {
      if ( (_DWORD)xmmword_140EF7F10 == (_DWORD)v1 )
      {
        HIDWORD(qword_140EF7F20) = 7;
      }
      else
      {
        if ( HIDWORD(xmmword_140EF7F10) == (_DWORD)v1
          && (HIDWORD(qword_140EF7F20) == 4 || HIDWORD(qword_140EF7F20) == 10) )
        {
          HIDWORD(qword_140EF7F20) = 0;
        }
        *(_QWORD *)((char *)&xmmword_140EF7F10 + 4) = *((_QWORD *)&xmmword_140EF7F10 + 1);
      }
    }
    else
    {
      HIDWORD(qword_140EF7F20) = 3;
    }
  }
  else
  {
    HIDWORD(qword_140EF7F20) = 6;
  }
  return 0LL;
}
