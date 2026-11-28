/*
 * XREFs of MapPredefinedRegistryHandleToIndex @ 0x18003C810
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     DisablePredefinedHandleTableInternal @ 0x18003DF60 (DisablePredefinedHandleTableInternal.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800E05A0 (OpenPredefinedKeyForSpecialAccess.c)
 *     RemapPredefinedHandleInternal @ 0x180143660 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapPredefinedRegistryHandleToIndex(int a1)
{
  __int64 result; // rax

  if ( a1 == -2147483644 )
    return a1 & 0x7FFFFFFF;
  if ( a1 == -2147483568 )
    return 5LL;
  switch ( a1 )
  {
    case -2147483648:
    case -2147483647:
    case -2147483646:
    case -2147483645:
      return a1 & 0x7FFFFFFF;
    case -2147483643:
      result = 7LL;
      break;
    case -2147483642:
      result = 8LL;
      break;
    case -2147483641:
      result = 9LL;
      break;
    case -2147483552:
      result = 6LL;
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}
