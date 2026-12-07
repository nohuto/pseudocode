/*
 * XREFs of Bulk_Stage_CalculateBytesTransferred
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 * Callees:
 *     Bulk_Stage_ProcessSegment
 */

__int64 __fastcall Bulk_Stage_CalculateBytesTransferred(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1;
  v3 = *(_DWORD *)(a2 + 104);
  v4 = (_QWORD *)(a2 + 24);
  v5 = *(_QWORD **)(a2 + 24);
  LODWORD(v9) = 0;
  while ( v4 != v5 )
  {
    if ( Bulk_Stage_ProcessSegment(a1, a3, (__int64)v5, v3, (int *)&v9) )
    {
      return (unsigned int)v9;
    }
    v5 = (_QWORD *)*v5;
    v3 = 0;
  }
  Bulk_Stage_ProcessSegment(a1, a3, *(_QWORD *)(a2 + 112), v3, (int *)&v9);
  return (unsigned int)v9;
}
