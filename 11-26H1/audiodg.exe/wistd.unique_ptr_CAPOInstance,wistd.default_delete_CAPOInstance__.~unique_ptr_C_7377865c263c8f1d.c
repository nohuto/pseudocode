/*
 * XREFs of ??1?$unique_ptr@VCAPOInstance@@U?$default_delete@VCAPOInstance@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CAPOProcessNode::CreateAPOProcessNode_::_1_::dtor$4
 * Callees:
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 */

CAPOInstance *__fastcall wistd::unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>::~unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>(
        CAPOInstance **a1)
{
  CAPOInstance *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CAPOInstance::`scalar deleting destructor'(result);
  }
  return result;
}
