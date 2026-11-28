/*
 * XREFs of IppValidateCompartmentRwParameters @ 0x14017EDC8
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400C9B44 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppValidateSetAllCompartmentParameters @ 0x14017EE00 (IppValidateSetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateCompartmentRwParameters(int *a1)
{
  int v1; // edx
  __int64 result; // rax

  if ( (unsigned int)(a1[2] - 256) <= 0xFFFFFEFE )
    return 3221225485LL;
  v1 = *a1;
  result = 0LL;
  if ( *a1 == -1 )
    return result;
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 2 )
    return 3221225485LL;
  return result;
}
