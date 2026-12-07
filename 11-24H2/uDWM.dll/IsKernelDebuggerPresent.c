/*
 * XREFs of ?IsKernelDebuggerPresent@@YAHXZ
 * Callers:
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerPresent(void)
{
  char v0; // al
  char v1; // cl
  unsigned int v2; // ebx

  v0 = word_1801309A0;
  if ( !(_BYTE)word_1801309A0 )
  {
    return 0;
  }
  v1 = HIBYTE(word_1801309A0);
  v2 = 1;
  if ( HIBYTE(word_1801309A0) )
  {
    if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &word_1801309A0, 2u, 0LL) >= 0 )
    {
      v1 = HIBYTE(word_1801309A0);
      v0 = word_1801309A0;
    }
    else
    {
      v0 = 1;
      word_1801309A0 = 257;
      v1 = 1;
    }
  }
  if ( !v0 || v1 )
  {
    return 0;
  }
  return v2;
}
