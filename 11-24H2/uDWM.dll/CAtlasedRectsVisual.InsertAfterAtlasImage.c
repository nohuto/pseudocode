/*
 * XREFs of ?InsertAfterAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@0@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAtlasedRectsVisual::InsertAfterAtlasImage(
        CAtlasedRectsVisual *this,
        struct CAtlasedImage *a2,
        struct CAtlasedImage *a3,
        struct CAtlasedImage **i)
{
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // eax
  signed __int32 inserted; // eax
  unsigned int v9; // ebx

  v5 = 0;
  if ( a3 )
  {
    v6 = *((_DWORD *)this + 56);
    v7 = 0;
    for ( i = (struct CAtlasedImage **)*((_QWORD *)this + 25); v7 < v6; ++i )
    {
      if ( a3 == *i )
      {
        break;
      }
      ++v7;
    }
    if ( v7 == v6 )
    {
      v9 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x2Au, 0LL);
      return v9;
    }
    v5 = v7 + 1;
  }
  inserted = CAtlasedRectsVisual::InsertAtlasImageAtIndex(this, a2, v5, (__int64)i);
  v9 = inserted;
  if ( inserted < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x31u, 0LL);
  }
  return v9;
}
