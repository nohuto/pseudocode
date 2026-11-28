/*
 * XREFs of MemDup @ 0x14000D5DC
 * Callers:
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x14000A638 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  void *Pool2; // rax
  void *v5; // rbx

  v2 = Size;
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1130525525LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(g_RecorderLog, 2u, 8u, 0x35u, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids, v2);
  }
  return v5;
}
