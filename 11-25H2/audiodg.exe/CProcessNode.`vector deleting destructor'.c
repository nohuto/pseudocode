/*
 * XREFs of ??_ECProcessNode@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcessNode@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProcessNode *__fastcall CProcessNode::`vector deleting destructor'(CProcessNode *this, char a2)
{
  CProcessNode::~CProcessNode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
