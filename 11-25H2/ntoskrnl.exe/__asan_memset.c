/*
 * XREFs of __asan_memset
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     memset_0
 */

void *__fastcall _asan_memset(struct _LIST_ENTRY *BugCheckParameter1, int Val, ULONG_PTR BugCheckParameter2)
{
  signed __int8 *v6; // rdx
  ULONG_PTR v7; // r8
  signed __int8 v8; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( byte_140FCFC6A && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      v6 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)&BugCheckParameter1[0x80000000000LL] >> 3));
      v7 = KasaniShadow + (((unsigned __int64)&BugCheckParameter1[0x7FFFFFFFFFFLL].Blink + BugCheckParameter2 + 7) >> 3);
      while ( 1 )
      {
        v8 = *v6;
        if ( (unsigned __int64)v6 >= v7 )
        {
          break;
        }
        if ( v8 && v8 < 8 )
        {
          goto LABEL_12;
        }
        ++v6;
      }
      if ( v8 && v8 < 8 && (char)((((_BYTE)BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1) > v8 )
      {
LABEL_12:
        KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v8);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, 1, 0, retaddr);
    }
  }
  return memset_0(BugCheckParameter1, Val, BugCheckParameter2);
}
