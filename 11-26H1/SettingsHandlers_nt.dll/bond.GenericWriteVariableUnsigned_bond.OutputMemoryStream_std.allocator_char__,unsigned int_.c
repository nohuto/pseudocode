/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 * Callers:
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 */

unsigned __int8 __fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 >> 7;
  if ( a2 >> 7 )
  {
    v5 = a2 | 0x80;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
    return bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(a1, v2);
  }
  else
  {
    v5 = a2;
    return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
  }
}
