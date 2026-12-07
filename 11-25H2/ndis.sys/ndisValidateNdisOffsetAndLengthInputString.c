/*
 * XREFs of ndisValidateNdisOffsetAndLengthInputString
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ndisValidateAndConvertWcharStringToUnicodeString
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 */

char __fastcall ndisValidateNdisOffsetAndLengthInputString(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  if ( ndisValidateNdisOffsetAndLengthInputBufferBounds(a1, a2, (unsigned __int64 *)&v7) )
  {
    return ndisValidateAndConvertWcharStringToUnicodeString(v7, a2[1], v5, 1, a3);
  }
  else
  {
    return 0;
  }
}
