/*
 * XREFs of ??1?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 * Callers:
 *     _CWindowList::_CWindowList_::_1_::dtor$6
 *     _CWindowList::_CWindowList_::_1_::dtor$8
 * Callees:
 *     <none>
 */

PVOID __fastcall CGenericSet<CWindowData *>::~CGenericSet<CWindowData *>(PRTL_GENERIC_TABLE Table)
{
  _RTL_GENERIC_TABLE *i; // rbx
  PVOID result; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  for ( i = Table; ; Table = i )
  {
    RestartKey = 0LL;
    result = RtlEnumerateGenericTableWithoutSplaying(Table, &RestartKey);
    if ( !result )
    {
      break;
    }
    RtlDeleteElementGenericTable(i, result);
  }
  return result;
}
