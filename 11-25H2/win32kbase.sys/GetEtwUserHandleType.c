/*
 * XREFs of ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     HMAllocObjectEx
 *     HMChangeOwnerPheProcessWorker
 *     HMChangeOwnerThreadWorker
 *     HMCreateHandleForObject
 *     HMFreeObject
 *     HMRemoveHandleForObject
 * Callees:
 *     <none>
 */

__int64 __fastcall GetEtwUserHandleType(unsigned __int8 a1)
{
  __int64 result; // rax

  if ( a1 == 255 )
  {
    return 255LL;
  }
  switch ( a1 )
  {
    case 0u:
      result = 0LL;
      break;
    case 1u:
      result = 1LL;
      break;
    case 2u:
      result = 2LL;
      break;
    case 3u:
      result = 3LL;
      break;
    case 4u:
      result = 4LL;
      break;
    case 5u:
      result = 5LL;
      break;
    case 6u:
      result = 6LL;
      break;
    case 7u:
      result = 7LL;
      break;
    case 8u:
      result = 8LL;
      break;
    case 9u:
      result = 9LL;
      break;
    case 0xAu:
      result = 10LL;
      break;
    case 0xBu:
      result = 11LL;
      break;
    case 0xCu:
      result = 12LL;
      break;
    case 0xDu:
      result = 13LL;
      break;
    case 0xEu:
      result = 14LL;
      break;
    case 0xFu:
      result = 15LL;
      break;
    case 0x10u:
      result = 16LL;
      break;
    case 0x11u:
      result = 17LL;
      break;
    case 0x12u:
      result = 18LL;
      break;
    case 0x13u:
      result = 19LL;
      break;
    case 0x14u:
      result = 20LL;
      break;
    case 0x15u:
      result = 21LL;
      break;
    case 0x16u:
      result = 22LL;
      break;
    case 0x17u:
      result = 23LL;
      break;
    case 0x18u:
      result = 24LL;
      break;
    case 0x19u:
      result = 25LL;
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}
