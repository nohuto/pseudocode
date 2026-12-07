/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ
 * Callers:
 *     PiiFilterCreate
 *     PiiFilterDelete
 * Callees:
 *     ?Clear@RtlNameValueArray@@QEAAXXZ
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  void *v2; // r8

  RtlNameValueArray::Clear(this);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    RtlFreeHeap(*(HANDLE *)this, 0, v2);
  }
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
}
