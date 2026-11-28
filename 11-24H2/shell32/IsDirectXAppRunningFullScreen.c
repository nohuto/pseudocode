/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x1801DA414
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802F8240 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     _TestExclusiveModeMutex @ 0x18053DD90 (_TestExclusiveModeMutex.c)
 */

__int64 IsDirectXAppRunningFullScreen()
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
