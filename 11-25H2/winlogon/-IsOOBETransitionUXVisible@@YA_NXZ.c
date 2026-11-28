/*
 * XREFs of ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140099258
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     <none>
 */

char IsOOBETransitionUXVisible(void)
{
  char v0; // di
  HANDLE v1; // rax
  void *v2; // rsi
  DWORD v3; // ebx

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"OOBETransitionUXVisibilityEvent");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0);
    CloseHandle(v2);
    return v3 == 0;
  }
  return v0;
}
