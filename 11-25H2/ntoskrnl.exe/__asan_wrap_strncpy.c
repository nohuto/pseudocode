/*
 * XREFs of __asan_wrap_strncpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     strncpy
 */

char *__fastcall _asan_wrap_strncpy(
        struct _LIST_ENTRY *BugCheckParameter1,
        const char *a2,
        ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 v4; // r14
  ULONG_PTR v7; // rbx
  signed __int8 v8; // cl
  signed __int8 *i; // rdx
  signed __int8 v11; // cl
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0xFFFF800000000000uLL - (_QWORD)a2;
  v7 = (ULONG_PTR)a2;
  do
  {
    if ( v4 + v7 + 0x800000000000LL == -1LL )
    {
      break;
    }
    if ( byte_140FCFC6A && v7 >= 0xFFFF800000000000uLL )
    {
      v8 = *(_BYTE *)(((v7 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v8 && v8 < 8 && (char)((v7 & 7) + 1) > v8 )
      {
        KasaniReport(v7, 1uLL, 0, retaddr, v8);
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress((struct _LIST_ENTRY *)v7, 1LL, 0, 0, retaddr);
      }
    }
  }
  while ( *(_BYTE *)v7++ );
  if ( byte_140FCFC6A && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      for ( i = (signed __int8 *)(KasaniShadow + ((unsigned __int64)&BugCheckParameter1[0x80000000000LL] >> 3)); ; ++i )
      {
        v11 = *i;
        if ( (unsigned __int64)i >= KasaniShadow
                                  + (((unsigned __int64)&BugCheckParameter1[0x7FFFFFFFFFFLL].Blink
                                    + BugCheckParameter2
                                    + 7) >> 3) )
        {
          break;
        }
        if ( v11 && v11 < 8 )
        {
          goto LABEL_23;
        }
      }
      if ( v11 && v11 < 8 && (char)(((BugCheckParameter2 + (_BYTE)BugCheckParameter1 - 1) & 7) + 1) > v11 )
      {
LABEL_23:
        KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v11);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, 1, 0, retaddr);
    }
  }
  return strncpy((char *)BugCheckParameter1, a2, BugCheckParameter2);
}
