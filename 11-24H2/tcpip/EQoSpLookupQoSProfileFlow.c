/*
 * XREFs of EQoSpLookupQoSProfileFlow @ 0x140120154
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall EQoSpLookupQoSProfileFlow(
        __int64 a1,
        unsigned __int64 a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 *result; // rax

  if ( a3 )
    *a3 = 0LL;
  for ( result = *(volatile signed __int32 **)(a1 + 88);
        result != (volatile signed __int32 *)(a1 + 88);
        result = *(volatile signed __int32 **)result )
  {
    if ( a2 <= *((_QWORD *)result + 3) )
    {
      if ( a2 >= *((_QWORD *)result + 3) )
      {
        _InterlockedIncrement(result + 4);
        return result;
      }
      break;
    }
  }
  if ( a3 )
    *a3 = result;
  return 0LL;
}
