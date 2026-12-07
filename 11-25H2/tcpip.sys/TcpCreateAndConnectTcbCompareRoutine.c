/*
 * XREFs of TcpCreateAndConnectTcbCompareRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCreateAndConnectTcbCompareRoutine(
        _RTL_AVL_TABLE *Table,
        _QWORD *FirstStruct,
        _QWORD *SecondStruct)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx

  v3 = HIDWORD(*SecondStruct);
  v4 = HIDWORD(*FirstStruct);
  if ( v3 > v4 )
  {
    return 0LL;
  }
  else
  {
    return 2 - (unsigned int)(v3 < v4);
  }
}
