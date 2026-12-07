/*
 * XREFs of ?FlushDrawListCache@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 */

__int64 __fastcall CRenderData::FlushDrawListCache(
        struct CDrawingContext *this,
        struct CDrawListCache *a2,
        struct CDrawListEntryBuilder *a3)
{
  unsigned __int32 v3; // edi
  signed __int32 v7; // eax

  v3 = 0;
  if ( (unsigned int)((__int64)(*((_QWORD *)a3 + 15) - *((_QWORD *)a3 + 14)) >> 3) )
  {
    CDrawListCache::Update(a2, this, a3);
  }
  CDrawListEntryBuilder::Reset(a3);
  if ( *((_QWORD *)a2 + 3) )
  {
    v7 = CDrawingContext::EmitDrawListCache(this, (__m128 *)a2);
    v3 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x4F5u, 0LL);
    }
  }
  if ( (*((_BYTE *)a2 + 72) & 0x40) != 0 )
  {
    CDrawListCache::Invalidate(a2);
  }
  return v3;
}
