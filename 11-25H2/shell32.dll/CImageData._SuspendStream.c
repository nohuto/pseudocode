/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ
 */

__int64 __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  __int64 result; // rax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0LL;
  if ( v1 )
  {
    return CDecodeStream::Suspend(v1);
  }
  return result;
}
