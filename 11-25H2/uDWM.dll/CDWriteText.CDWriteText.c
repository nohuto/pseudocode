/*
 * XREFs of ??0CDWriteText@@AEAA@XZ
 * Callers:
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 */

CDWriteText *__fastcall CDWriteText::CDWriteText(CDWriteText *this)
{
  __int64 v1; // rcx

  CSpriteVisual::CSpriteVisual(this);
  *(_QWORD *)(v1 + 168) = &CDWriteText::`vftable'{for `IText'};
  *(_QWORD *)v1 = &CDWriteText::`vftable'{for `CSpriteVisual'};
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_OWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 7LL;
  *(_WORD *)(v1 + 192) = 0;
  *(_WORD *)(v1 + 424) = 0;
  return (CDWriteText *)v1;
}
