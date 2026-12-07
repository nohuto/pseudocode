/*
 * XREFs of DCompositionIsShellProcess
 * Callers:
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

bool __fastcall DCompositionIsShellProcess(__int64 a1)
{
  char v1; // bl
  struct DirectComposition::CConnection *DefaultConnection; // rsi
  __int64 CurrentProcess; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi

  v1 = 0;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  if ( DefaultConnection )
  {
    CurrentProcess = PsGetCurrentProcess();
    v4 = *((_QWORD *)DefaultConnection + 33);
    v5 = CurrentProcess;
    DirectComposition::CConnection::Release(DefaultConnection);
    return v5 == v4;
  }
  return v1;
}
