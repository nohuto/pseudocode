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

  ProcAddress = (unsigned int (*)(void))qword_1809592C8;
  v1 = 1;
  if ( qword_1809592C8 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ProcAddress = (unsigned int (*)(void))GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
      qword_1809592C8 = (__int64)ProcAddress;
    }
    else
    {
      ProcAddress = (unsigned int (*)(void))qword_1809592C8;
    }
  }
  if ( ProcAddress )
  {
    return ProcAddress();
  }
  return v1;
}
