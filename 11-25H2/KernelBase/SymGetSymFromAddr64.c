/*
 * XREFs of SymGetSymFromAddr64 @ 0x1801961E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SymGetSymFromAddr64(
        HANDLE hProcess,
        DWORD64 qwAddr,
        PDWORD64 pdwDisplacement,
        PIMAGEHLP_SYMBOL64 Symbol)
{
  DWORD SizeOfStruct; // ebx

  if ( pdwDisplacement )
    *pdwDisplacement = 0LL;
  if ( Symbol )
  {
    SizeOfStruct = Symbol->SizeOfStruct;
    memset_0(Symbol, 0, Symbol->SizeOfStruct);
    Symbol->SizeOfStruct = SizeOfStruct;
  }
  return 0;
}
