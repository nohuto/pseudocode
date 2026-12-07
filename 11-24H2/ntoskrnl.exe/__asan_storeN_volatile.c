/*
 * XREFs of __asan_storeN_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

signed __int8 __fastcall _asan_storeN_volatile(struct _LIST_ENTRY *BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  signed __int8 result; // al
  signed __int8 *v5; // rdx
  ULONG_PTR v6; // r8
  signed __int8 v7; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( byte_140FCFC6A )
  {
    result = 0;
    if ( (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
    {
      if ( BugCheckParameter2 )
      {
        v5 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)&BugCheckParameter1[0x80000000000LL] >> 3));
        v6 = KasaniShadow
           + (((unsigned __int64)&BugCheckParameter1[0x7FFFFFFFFFFLL].Blink + BugCheckParameter2 + 7) >> 3);
        while ( 1 )
        {
          v7 = *v5;
          if ( (unsigned __int64)v5 >= v6 )
          {
            break;
          }
          if ( v7 && v7 < 8 )
          {
            goto LABEL_12;
          }
          ++v5;
        }
        if ( v7 )
        {
          if ( v7 < 8 )
          {
            result = (((_BYTE)BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1;
            if ( result > v7 )
            {
LABEL_12:
              result = (unsigned __int8)KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v7);
            }
          }
        }
      }
      if ( KcsaniValidationEnabled )
      {
        return (unsigned __int8)KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, 1, 1, retaddr);
      }
    }
  }
  return result;
}
