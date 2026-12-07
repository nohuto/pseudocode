/*
 * XREFs of ?WaitSynchronously@NdisWatchdogState@@QEAAXPEAU_KEVENT@@@Z
 * Callers:
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ndisWaitForExternalDriver
 */

void __fastcall NdisWatchdogState::WaitSynchronously(NdisWatchdogState *this, struct _KEVENT *a2)
{
  char *v4; // r9
  unsigned int v5; // eax
  unsigned __int64 v6; // rcx
  unsigned int v7; // edx

  if ( *((_BYTE *)this + 264) )
  {
    goto LABEL_6;
  }
  v4 = (char *)this + 200;
  v5 = *((_DWORD *)this + 51);
  v6 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)this + 28)) / 0x2710uLL;
  v7 = *((_DWORD *)this + 51) - v6;
  if ( (unsigned int)v6 >= v5 )
  {
    v7 = 0;
  }
  if ( !ndisWaitForExternalDriver(a2, v7, *((_DWORD *)this + 48), (ULONG_PTR)v4, *((_DWORD *)this + 41)) )
  {
    *((_BYTE *)this + 264) = 1;
LABEL_6:
    ndisWaitForKernelObject(a2);
  }
}
