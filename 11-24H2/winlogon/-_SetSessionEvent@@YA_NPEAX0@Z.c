/*
 * XREFs of ?_SetSessionEvent@@YA_NPEAX0@Z @ 0x1400AC7B4
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B6D0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _SetSessionEvent(HANDLE hObject, HANDLE a2)
{
  bool v2; // di

  v2 = 0;
  if ( hObject )
  {
    if ( a2 && SetEvent(a2) )
      v2 = SetEvent(hObject);
    CloseHandle(hObject);
  }
  if ( a2 )
    CloseHandle(a2);
  return v2;
}
