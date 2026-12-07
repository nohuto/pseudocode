/*
 * XREFs of ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 * Callers:
 *     ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 *     ?EnsureStackCaptureRegisteredWithWER@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall MilWerRegisterMemoryBlock(const void *a1, unsigned int a2)
{
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WerRegisterMemoryBlock");
    if ( ProcAddress )
    {
      ProcAddress(a1, a2);
    }
  }
}
