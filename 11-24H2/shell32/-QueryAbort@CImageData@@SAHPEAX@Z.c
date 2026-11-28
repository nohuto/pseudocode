/*
 * XREFs of ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18012E8D0
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180118D40 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18042F2D0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1804303A0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::QueryAbort(_QWORD *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  int v4; // eax

  v1 = a1[23];
  if ( !v1 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v2 = 1;
  if ( v4 != 1 )
    return 0;
  return v2;
}
