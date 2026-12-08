/*
 * XREFs of WheapIsErrorSourceTypeAddable
 * Callers:
 *     WheaAddErrorSource
 *     WheaRemoveErrorSource
 * Callees:
 *     <none>
 */

bool __fastcall WheapIsErrorSourceTypeAddable(PWHEA_ERROR_SOURCE_DESCRIPTOR a1)
{
  _WHEA_ERROR_SOURCE_TYPE Type; // eax
  int v2; // ecx
  bool result; // al

  result = (a1->Flags & 0x40000000) != 0
        || (Type = a1->Type, (unsigned int)Type <= WheaErrSrcTypeSCIGenericV2) && (v2 = 12592, _bittest(&v2, Type))
        || Type >= WheaErrSrcTypeBMC;
  return result;
}
