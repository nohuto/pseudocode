/*
 * XREFs of ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValue(
        CEnumeratedDropListControl *this,
        struct _GUID *a2,
        void **a3)
{
  struct IFilterCondition **v6; // r8
  __int64 result; // rax

  if ( !IsEqualGUID(a2, &IID_IFilterCondition) )
  {
    return CDropListControlBase::v_GetValue(this, a2, a3);
  }
  if ( !*((_QWORD *)this + 11) )
  {
    return CDropListControlBase::v_GetValue(this, a2, a3);
  }
  result = CEnumeratedDropListControl::_GetFilterCondition(this, v6);
  if ( (int)result < 0 )
  {
    return CDropListControlBase::v_GetValue(this, a2, a3);
  }
  return result;
}
