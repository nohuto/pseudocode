/*
 * XREFs of ?VidSchiUnwaitAllContextsInList@@YAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     VidSchiUnwaitAllContexts
 * Callees:
 *     VidSchiUnwaitContext
 */

void __fastcall VidSchiUnwaitAllContextsInList(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *Flink; // rcx

  while ( 1 )
  {
    Flink = a1->Flink;
    if ( a1->Flink == a1 )
    {
      break;
    }
    LODWORD(Flink[11].Blink) = 0;
    VidSchiUnwaitContext((__int64)&Flink[-1].Blink, 0x7673u);
  }
}
