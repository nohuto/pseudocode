/*
 * XREFs of ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 * Callers:
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateDestinationRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateSourceRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSecondaryWindowRepresentation::GetIconicHeight(CSecondaryWindowRepresentation *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 47);
  result = 0LL;
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 76);
  }
  return result;
}
