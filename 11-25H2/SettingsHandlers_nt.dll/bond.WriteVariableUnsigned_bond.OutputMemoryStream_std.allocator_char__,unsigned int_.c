/*
 * XREFs of ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 * Callers:
 *     ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z
 */

// attributes: thunk
__int64 bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>()
{
  return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>();
}
