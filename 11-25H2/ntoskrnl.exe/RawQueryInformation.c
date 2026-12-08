/*
 * XREFs of RawQueryInformation
 * Callers:
 *     RawDispatch
 * Callees:
 *     IofCompleteRequest
 *     RawBeginOperation
 *     RawEndOperation
 */

__int64 __fastcall RawQueryInformation(__int64 a1, IRP *a2, __int64 a3)
{
  BOOLEAN v6; // al
  ULONG_PTR v7; // rdx
  unsigned int v8; // ebx

  v6 = RawBeginOperation(a1, *(_QWORD *)(a3 + 48));
  v7 = 0LL;
  if ( v6 )
  {
    if ( *(_DWORD *)(a3 + 16) == 14 )
    {
      if ( *(_DWORD *)(a3 + 8) >= 8u )
      {
        v8 = 0;
        v7 = 8LL;
        *(_QWORD *)a2->AssociatedIrp.MasterIrp = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL);
        *(_DWORD *)(a3 + 8) -= 8;
      }
      else
      {
        v8 = -2147483643;
      }
      a2->IoStatus.Information = v7;
    }
    else
    {
      v8 = -1073741808;
    }
    RawEndOperation(a1, *(_QWORD *)(a3 + 48));
  }
  else
  {
    v8 = -1073741202;
  }
  a2->IoStatus.Status = v8;
  IofCompleteRequest(a2, 1);
  return v8;
}
