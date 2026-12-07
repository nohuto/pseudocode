/*
 * XREFs of xxxSendPointerMessage
 * Callers:
 *     NtUserfnPOINTERINPUT
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     UserSetLastError
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxSendPointerMessage(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  struct _LIST_ENTRY *v9; // rcx
  struct tagTHREADPOINTERDATA *Blink; // rax
  __int64 v11; // r8
  int v13; // ecx

  if ( !*(_QWORD *)(a1 + 1248) )
  {
    v9 = (struct _LIST_ENTRY *)(a1 + 1224);
    Blink = (struct tagTHREADPOINTERDATA *)v9[1].Blink;
    if ( Blink )
    {
      if ( *((_WORD *)Blink + 8) == a2 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      Blink = FindThreadPointerData(v9, a2);
      if ( Blink )
      {
LABEL_4:
        if ( (*((_DWORD *)Blink + 12) & 8) == 0 )
        {
          v11 = *((_QWORD *)Blink + 3);
          if ( v11 )
          {
            return xxxSendPointerMessageWorker(a3, a4, v11, a5, a6, a7);
          }
        }
      }
    }
    v13 = 87;
    goto LABEL_8;
  }
  v13 = 5;
LABEL_8:
  UserSetLastError(v13);
  return 0LL;
}
