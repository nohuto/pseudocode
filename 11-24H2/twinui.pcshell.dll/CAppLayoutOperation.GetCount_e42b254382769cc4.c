/*
 * XREFs of ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@W7EAAJPEAI@Z
 * Callees:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 */

__int64 __fastcall CAppLayoutOperation::GetCount(CAppLayoutOperation *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CAppLayoutOperation::_GenerateOperationItemList(this);
  if ( (int)result >= 0 )
  {
    *a2 = *((_DWORD *)this + 32);
  }
  return result;
}
