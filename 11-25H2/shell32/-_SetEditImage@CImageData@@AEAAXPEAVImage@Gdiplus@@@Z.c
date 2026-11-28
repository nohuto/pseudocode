/*
 * XREFs of ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x180439A58
 * Callers:
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x1804383D0 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x180438440 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180438820 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImageData::_SetEditImage(CImageData *this, struct Image *a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 14) = a2;
}
