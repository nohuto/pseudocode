/*
 * XREFs of VfSuspectDifRemoveEntry
 * Callers:
 *     VfDriverRemoveDifVerification
 *     VfSuspectRemoveDifVolatileVerification
 *     VfVolatileApplyDifVerification
 * Callees:
 *     ExFreePoolWithTag
 *     ViSuspectDriversLookupEntry
 */

void __fastcall VfSuspectDifRemoveEntry(const UNICODE_STRING *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx

  v1 = (_QWORD *)ViSuspectDriversLookupEntry(a1);
  v2 = v1;
  if ( v1 )
  {
    v3 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (_QWORD *)v1[1], (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    v5 = (void *)v2[4];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'DSfV');
    }
    ExFreePoolWithTag(v2, 'DSfV');
  }
}
