/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1801138C0
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180113480 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180437750 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180438820 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1804392F4 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1804394BC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  __int64 result; // rax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0LL;
  if ( v1 )
    return CDecodeStream::Suspend(v1);
  return result;
}
