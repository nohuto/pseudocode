/*
 * XREFs of ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x1804CB4B4
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1801E66D0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804CAAA8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 */

void __fastcall DDE_HandleDisconnect(HCONV a1)
{
  struct _DDECONV *v2; // rdi
  struct _DDECONV *i; // rbx
  struct _DDECONV **v4; // rax

  v2 = 0LL;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  for ( i = g_pddecHead; i; i = *v4 )
  {
    v4 = (struct _DDECONV **)((char *)i + 8);
    if ( *((HCONV *)i + 3) == a1 )
    {
      if ( v2 )
        *((_QWORD *)v2 + 1) = *v4;
      else
        g_pddecHead = *v4;
      *v4 = 0LL;
      break;
    }
    v2 = i;
  }
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  if ( i )
    DDEConv_Release(i);
  g_hwndDde = 0LL;
}
