/*
 * XREFs of MiAllocateInPageSupport
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiFreeInPageSupportBlock
 *     MiGetInPageSupportBlock
 *     MiLockProtoPoolPage
 *     MiUnlockProtoPoolPage
 */

PSLIST_ENTRY __fastcall MiAllocateInPageSupport(
        unsigned __int64 a1,
        char a2,
        unsigned int *a3,
        ULONG_PTR *a4,
        volatile signed __int64 *a5)
{
  ULONG_PTR v8; // r15
  unsigned int v9; // eax
  char v10; // si
  char v11; // cl
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v13; // r15
  __int64 v14; // rax

  if ( a4 )
  {
    v8 = *a4;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *a3;
  if ( *a3 > 0x100 )
  {
    *a3 = 256;
    v9 = 256;
  }
  v10 = a2 | 1;
  if ( v9 <= 0x10 )
  {
    v10 = a2;
  }
  v11 = v10;
  if ( a4 )
  {
    v11 = v10 | 4;
  }
  result = MiGetInPageSupportBlock(v11, a5);
  if ( !result )
  {
    if ( a4 )
    {
      MiUnlockProtoPoolPage(v8, 0x11u);
    }
    else
    {
      if ( (v10 & 1) == 0 )
      {
        return 0LL;
      }
      v10 &= ~1u;
      *a3 = 16;
    }
    v13 = MiGetInPageSupportBlock(v10, a5);
    if ( !v13 )
    {
      if ( (v10 & 1) == 0 )
      {
        return v13;
      }
      *a3 = 16;
      v13 = MiGetInPageSupportBlock(v10 & 0xFE, a5);
      if ( !v13 )
      {
        return 0LL;
      }
    }
    if ( a4 )
    {
      v14 = MiLockProtoPoolPage(a1, 0LL);
      if ( !v14 )
      {
        MiFreeInPageSupportBlock(v13);
        return 0LL;
      }
      *a4 = v14;
    }
    return v13;
  }
  return result;
}
