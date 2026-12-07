/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z
 */

CHandWritingData *__fastcall std::_Ref_count<CHandWritingData>::_Destroy(__int64 a1)
{
  CHandWritingData *v1; // rcx
  CHandWritingData *result; // rax

  v1 = *(CHandWritingData **)(a1 + 16);
  if ( v1 )
  {
    return CHandWritingData::`scalar deleting destructor'(v1);
  }
  return result;
}
