/*
 * XREFs of ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 * Callers:
 *     __lambda_043be2237d662bae6d0d65b9d6014db1_::operator()_::_1_::dtor$4
 * Callees:
 *     ??_GCAPONode@@QEAAPEAXI@Z
 */

CAPONode *__fastcall ATL::CAutoPtr<CAPONode>::~CAutoPtr<CAPONode>(CAPONode **a1)
{
  CAPONode *v2; // rcx
  CAPONode *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CAPONode::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
