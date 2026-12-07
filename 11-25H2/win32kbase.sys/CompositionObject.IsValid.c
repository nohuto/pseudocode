/*
 * XREFs of ?IsValid@CompositionObject@@QEBA_NXZ
 * Callers:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     NtQueryCompositionInputQueueAndTransform
 *     NtUpdateInputSinkTransforms
 * Callees:
 *     ?IsValid@CInputSink@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

bool __fastcall CompositionObject::IsValid(CompositionObject *this)
{
  CInputSink *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = (CInputSink *)*((_QWORD *)this + 1);
  v2 = **(__int64 (***)(void))v1;
  if ( (char *)v2 == (char *)CInputSink::IsValid )
  {
    return CInputSink::IsValid(v1);
  }
  else
  {
    return v2();
  }
}
