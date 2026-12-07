/*
 * XREFs of ?DiscardEdit@CImageData@@UEAAJXZ
 * Callers:
 *     ?NextPage@CImageData@@UEAAJXZ
 *     ?PrevPage@CImageData@@UEAAJXZ
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 *     ?SelectPage@CImageData@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImageData::DiscardEdit(CImageData *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  return 0LL;
}
