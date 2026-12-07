/*
 * XREFs of DebugInPort
 * Callers:
 *     DebugI
 *     DebugID
 *     DebugIW
 * Callees:
 *     _strtoui64_0
 *     ConPrintf
 *     IsNumber
 *     PrintDebugMessage
 *     ReadSystemIO
 */

__int64 __fastcall DebugInPort(const char *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // ebp
  unsigned int SystemIO; // esi
  unsigned int v7; // edi
  unsigned int v8; // edi

  v2 = 0;
  if ( !a1 )
  {
    if ( byte_140089150 )
    {
      byte_140089150 = 0;
      return v2;
    }
LABEL_13:
    PrintDebugMessage(0xDCu, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-2;
  }
  v5 = strtoui64_0(a1, 0LL, 16);
  if ( byte_140089150 || !IsNumber(a1, 16) )
  {
    goto LABEL_13;
  }
  SystemIO = ReadSystemIO(v5, a2, -1);
  ConPrintf("%04x: ", v5);
  v7 = a2 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        ConPrintf("%08x", SystemIO);
      }
    }
    else
    {
      ConPrintf("%04x", (unsigned __int16)SystemIO);
    }
  }
  else
  {
    ConPrintf("%02x", (unsigned __int8)SystemIO);
  }
  ConPrintf("\n");
  byte_140089150 = 1;
  return v2;
}
