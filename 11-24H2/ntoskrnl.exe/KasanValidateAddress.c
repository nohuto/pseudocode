/*
 * XREFs of KasanValidateAddress
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     KeBugCheckEx
 */

char __fastcall KasanValidateAddress(
        struct _LIST_ENTRY *BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        char a3,
        ULONG_PTR a4)
{
  struct _LIST_ENTRY *v5; // rcx
  int v9; // eax
  signed __int8 *v10; // rdx
  unsigned __int64 v11; // r8
  signed __int8 v12; // cl

  v5 = (struct _LIST_ENTRY *)((char *)BugCheckParameter1 + BugCheckParameter2);
  v9 = (unsigned __int64)v5 >= 0xFFFF800000000000uLL;
  if ( (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL != v9 )
  {
    KeBugCheckEx(0x1F1u, 3uLL, 1uLL, (ULONG_PTR)BugCheckParameter1, BugCheckParameter2);
  }
  if ( v5 < BugCheckParameter1 )
  {
    KeBugCheckEx(0x1F1u, 3uLL, 3uLL, (ULONG_PTR)BugCheckParameter1, BugCheckParameter2);
  }
  if ( byte_140FCFC6A && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      v10 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)&BugCheckParameter1[0x80000000000LL] >> 3));
      v11 = KasaniShadow + (((unsigned __int64)&v5[0x7FFFFFFFFFFLL].Blink + 7) >> 3);
      while ( 1 )
      {
        v12 = *v10;
        if ( (unsigned __int64)v10 >= v11 )
        {
          break;
        }
        if ( v12 && v12 < 8 )
        {
          goto LABEL_16;
        }
        ++v10;
      }
      if ( v12 )
      {
        if ( v12 < 8 )
        {
          LOBYTE(v9) = (((_BYTE)BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1;
          if ( (char)v9 > v12 )
          {
LABEL_16:
            LOBYTE(v9) = (unsigned __int8)KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, a3, a4, v12);
          }
        }
      }
    }
    if ( KcsaniValidationEnabled )
    {
      LOBYTE(v9) = (unsigned __int8)KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, a3, 0, a4);
    }
  }
  return v9;
}
