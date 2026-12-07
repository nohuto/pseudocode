/*
 * XREFs of ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserSetWindowCompositionAttribute
 *     xxxSetWindowData
 * Callees:
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall zzzUpdateWindowCompositionCloak(const struct tagWND *a1, int a2, int a3)
{
  unsigned int v6; // r8d
  int v7; // edx
  int v8; // eax
  unsigned int v9; // ebx

  if ( (unsigned int)(a3 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 319);
  }
  v6 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL);
  v7 = (v6 >> 4) & 2 | 1;
  if ( (v6 & 0x40) == 0 )
  {
    v7 = (v6 >> 4) & 2;
  }
  v8 = v7 | 1;
  if ( (v6 & 0x80u) == 0 )
  {
    v8 = v7;
  }
  if ( a2 == 1 )
  {
    v9 = v8 & ~a3;
  }
  else
  {
    v9 = v8 | a3;
  }
  return zzzSetWindowCompositionCloak(a1, v9);
}
