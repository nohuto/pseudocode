/*
 * XREFs of NtGdiAddInitialFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 NtGdiAddInitialFonts()
{
  __int64 CSRSSProcess; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax
  __int64 SessionState; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rcx

  CSRSSProcess = UserGetCSRSSProcess();
  if ( PsGetCurrentProcess(v2, v1, v3, v4) != CSRSSProcess )
  {
    return 3221225506LL;
  }
  SessionState = W32GetSessionState(v6, v5);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24208LL) = CurrentThread;
  v11 = UmfdHostLifeTimeManager::AddInitialFonts((int)CurrentThread, v10) == 0 ? 0xC0000017 : 0;
  v14 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96);
  result = v11;
  *(_QWORD *)(v14 + 24208) = KeGetCurrentThread();
  return result;
}
