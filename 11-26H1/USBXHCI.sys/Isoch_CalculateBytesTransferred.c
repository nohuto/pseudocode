/*
 * XREFs of Isoch_CalculateBytesTransferred
 * Callers:
 *     Isoch_FindTrbMatch
 * Callees:
 *     Isoch_ProcessSegment
 */

__int64 __fastcall Isoch_CalculateBytesTransferred(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  unsigned int v7; // eax
  _QWORD *v9; // rsi
  int v10; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD **)(a2 + 112);
  v10 = 0;
  v11 = 0;
  v7 = *(_DWORD *)(a2 + 120);
  if ( v3 != *(_QWORD **)(a2 + 96) )
  {
    v9 = (_QWORD *)(a2 + 24);
    while ( v3 != v9 )
    {
      if ( Isoch_ProcessSegment(a1, (__int64 *)a2, a3, (__int64)v3, v7, &v10, (int *)&v11) )
      {
        goto LABEL_3;
      }
      v3 = (_QWORD *)*v3;
      v7 = 0;
    }
  }
  v3 = *(_QWORD **)(a2 + 96);
  if ( Isoch_ProcessSegment(a1, (__int64 *)a2, a3, (__int64)v3, v7, &v10, (int *)&v11) )
  {
LABEL_3:
    *(_DWORD *)(a2 + 120) = v10;
    *(_QWORD *)(a2 + 112) = v3;
  }
  return v11;
}
