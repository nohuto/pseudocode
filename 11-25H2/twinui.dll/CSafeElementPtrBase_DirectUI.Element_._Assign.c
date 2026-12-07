/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementPtrBase<DirectUI::Element>::_Assign(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, a1);
    if ( (int)result < 0 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  return result;
}
