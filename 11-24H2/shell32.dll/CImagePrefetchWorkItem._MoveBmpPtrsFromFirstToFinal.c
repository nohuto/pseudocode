/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     DSA_GetItemPtr
 */

void __fastcall CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(CImagePrefetchWorkItem *this)
{
  int *v1; // rax
  int v3; // edi
  int i; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v6; // rcx

  v1 = (int *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ItemPtr[7] = v6 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 9), i++);
      v6 = ItemPtr[6];
      ItemPtr[6] = 0LL;
    }
  }
}
