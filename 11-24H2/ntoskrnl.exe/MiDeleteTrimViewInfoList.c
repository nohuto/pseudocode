/*
 * XREFs of MiDeleteTrimViewInfoList
 * Callers:
 *     MiLocateSharedPageViews
 *     MiTrimSharedPageFromViews
 *     MmQueryBadAddresses
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall MiDeleteTrimViewInfoList(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  void *v3; // rcx

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      v3 = (void *)v2[1];
      if ( v3 )
      {
        ObDereferenceObjectDeferDeleteWithTag(v3, 'wVmM');
      }
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
