/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180338F40
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180338E60 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180338FB0 (-Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180338FC0 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[5]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, this[9]);
  }
  return result;
}
