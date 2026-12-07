/*
 * XREFs of DebugOutPort
 * Callers:
 *     DebugO
 *     DebugOD
 *     DebugOW
 * Callees:
 *     _strtoui64_0
 *     IsNumber
 *     PrintDebugMessage
 *     WriteSystemIO
 */

__int64 __fastcall DebugOutPort(const char *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // esi

  v2 = 0;
  if ( !a1 )
  {
    if ( dword_14008BF78 == 2 )
    {
LABEL_9:
      dword_14008BF78 = 0;
      return v2;
    }
LABEL_8:
    PrintDebugMessage(0xE0u, 0LL, 0LL, 0LL, 0LL);
    v2 = -2;
    goto LABEL_9;
  }
  v5 = strtoui64_0(a1, 0LL, 16);
  if ( ++dword_14008BF78 > 2 || !IsNumber(a1, 16) )
  {
    goto LABEL_8;
  }
  if ( dword_14008BF78 == 1 )
  {
    dword_14008BF74 = v5;
  }
  else
  {
    WriteSystemIO(dword_14008BF74, a2, v5);
  }
  return v2;
}
