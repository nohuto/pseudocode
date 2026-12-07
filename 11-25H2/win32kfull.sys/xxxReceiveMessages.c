/*
 * XREFs of ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxRealInternalGetMessage
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 */

void __fastcall xxxReceiveMessages(struct tagTHREADINFO *a1)
{
  __int64 i; // rax

  for ( i = *((_QWORD *)a1 + 61); (*(_DWORD *)(i + 8) & 0x40) != 0; i = *((_QWORD *)a1 + 61) )
  {
    xxxReceiveMessage(a1);
  }
}
