/*
 * XREFs of ?DownlevelIsProcessDPIAware@@YAHXZ
 * Callers:
 *     InitDPI
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DownlevelIsProcessDPIAware(void)
{
  unsigned int (*ProcAddress)(void); // rax
  unsigned int v1; // ebx
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned int (*)(void))qword_180943108;
  v1 = 1;
  if ( qword_180943108 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ProcAddress = (unsigned int (*)(void))GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
      qword_180943108 = (__int64)ProcAddress;
    }
    else
    {
      ProcAddress = (unsigned int (*)(void))qword_180943108;
    }
  }
  if ( ProcAddress )
  {
    return ProcAddress();
  }
  return v1;
}
