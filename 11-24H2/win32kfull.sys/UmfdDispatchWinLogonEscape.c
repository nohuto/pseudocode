/*
 * XREFs of ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ??1ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 */

void __fastcall UmfdDispatchWinLogonEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  int v1; // edx
  HANDLE Handle[2]; // [rsp+28h] [rbp-20h]
  char v3; // [rsp+58h] [rbp+10h] BYREF

  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  *(_OWORD *)Handle = *(_OWORD *)a1;
  ExclusiveWinlognRequestLock::ExclusiveWinlognRequestLock((ExclusiveWinlognRequestLock *)&v3, 0);
  if ( LODWORD(Handle[0]) )
  {
    if ( LODWORD(Handle[0]) == 1 )
    {
      UmfdHostLifeTimeManager::TerminateUmfdHost(LODWORD(Handle[1]) != 0, v1);
    }
  }
  else
  {
    UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(Handle[1], v1);
  }
  ExclusiveWinlognRequestLock::~ExclusiveWinlognRequestLock((ExclusiveWinlognRequestLock *)&v3);
}
