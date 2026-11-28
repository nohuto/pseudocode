/*
 * XREFs of CoFileTimeNow @ 0x180196CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoFileTimeNow(FILETIME *lpFileTime)
{
  HRESULT result; // eax

  lpFileTime->dwHighDateTime = 0;
  result = 0;
  lpFileTime->dwLowDateTime = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  return result;
}
