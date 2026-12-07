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

  dword_140EF7EE8 = a1;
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
  if ( HIDWORD(xmmword_140EF7ED0) )
  {
    if ( HIDWORD(xmmword_140EF7ED0) <= (unsigned int)v1 )
    {
      if ( (_DWORD)xmmword_140EF7ED0 == (_DWORD)v1 )
      {
        HIDWORD(qword_140EF7EE0) = 7;
      }
      else
      {
        if ( HIDWORD(xmmword_140EF7ED0) == (_DWORD)v1
          && (HIDWORD(qword_140EF7EE0) == 4 || HIDWORD(qword_140EF7EE0) == 10) )
        {
          HIDWORD(qword_140EF7EE0) = 0;
        }
        *(_QWORD *)((char *)&xmmword_140EF7ED0 + 4) = *((_QWORD *)&xmmword_140EF7ED0 + 1);
      }
    }
    else
    {
      HIDWORD(qword_140EF7EE0) = 3;
    }
  }
  else
  {
    HIDWORD(qword_140EF7EE0) = 6;
  }
  return 0LL;
}
