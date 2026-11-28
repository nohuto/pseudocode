/*
 * XREFs of ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18033F820
 * Callers:
 *     ?Load@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x18033F8A0 (-Load@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18033F760 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Load(CByValueSingleConflictInterrupt *this, struct IStream *a2)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Load((void **)this, a2);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(a2, (LPITEMIDLIST *)this + 14);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(a2, (LPITEMIDLIST *)this + 15);
      if ( result >= 0 )
        return IStream_Read(a2, (char *)this + 128, 4u);
    }
  }
  return result;
}
