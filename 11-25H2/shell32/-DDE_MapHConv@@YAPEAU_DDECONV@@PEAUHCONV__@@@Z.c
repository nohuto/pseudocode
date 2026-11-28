/*
 * XREFs of ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x1804D7338
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804D7134 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804D8AB4 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

struct _DDECONV *__fastcall DDE_MapHConv(HCONV a1)
{
  struct _DDECONV *i; // rbx

  AcquireSRWLockShared(&g_srwConversationLock);
  for ( i = g_pddecHead; i; i = (struct _DDECONV *)*((_QWORD *)i + 1) )
  {
    if ( *((HCONV *)i + 3) == a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)i + 4);
      break;
    }
  }
  ReleaseSRWLockShared(&g_srwConversationLock);
  return i;
}
