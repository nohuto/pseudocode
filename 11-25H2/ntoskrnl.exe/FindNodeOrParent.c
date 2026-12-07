/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDmCompareObjects
 *     PiPnpRtlObjectEventCompareObjects
 *     PnpCompareInstancePath
 */

__int64 __fastcall FindNodeOrParent(_RTL_AVL_TABLE *Table, __int64 *FirstStruct, _RTL_BALANCED_LINKS **a3)
{
  _RTL_BALANCED_LINKS *i; // rbx
  __int64 (__fastcall *CompareRoutine)(_RTL_AVL_TABLE *, __int64 *, __int64 *); // rax
  __int64 *v8; // r8
  int v9; // eax
  __int64 result; // rax

  if ( !Table->NumberGenericTableElements )
  {
    return 0LL;
  }
  for ( i = Table->BalancedRoot.RightChild; ; i = i->LeftChild )
  {
    while ( 1 )
    {
      CompareRoutine = (__int64 (__fastcall *)(_RTL_AVL_TABLE *, __int64 *, __int64 *))Table->CompareRoutine;
      v8 = (__int64 *)&i[1];
      if ( CompareRoutine == PiDmCompareObjects )
      {
        v9 = PiDmCompareObjects(Table, FirstStruct, v8);
      }
      else if ( (char *)CompareRoutine == (char *)PnpCompareInstancePath )
      {
        v9 = PnpCompareInstancePath((__int64)Table, (__int64)FirstStruct, (__int64)v8);
      }
      else
      {
        v9 = CompareRoutine == PiPnpRtlObjectEventCompareObjects
           ? PiPnpRtlObjectEventCompareObjects(Table, FirstStruct, v8)
           : guard_dispatch_icall_no_overrides((__int64)Table, FirstStruct, v8);
      }
      if ( !v9 )
      {
        break;
      }
      if ( v9 != 1 )
      {
        result = 1LL;
        goto LABEL_14;
      }
      if ( !i->RightChild )
      {
        result = 3LL;
        goto LABEL_14;
      }
      i = i->RightChild;
    }
    if ( !i->LeftChild )
    {
      break;
    }
  }
  result = 2LL;
LABEL_14:
  *a3 = i;
  return result;
}
