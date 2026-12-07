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
  unsigned int v4; // ebp
  unsigned int SystemIO; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // ebx

  if ( !a1 )
  {
    if ( byte_14008BF90 )
    {
      v6 = 0;
      byte_14008BF90 = 0;
      return v6;
    }
LABEL_13:
    PrintDebugMessage(0xDCu, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-2;
  }
  v4 = strtoui64_0(a1, 0LL, 16);
  if ( byte_14008BF90 || !IsNumber(a1, 16) )
  {
    goto LABEL_13;
  }
  SystemIO = ReadSystemIO(v4, a2, -1);
  v6 = 0;
  ConPrintf("%04x: ", v4);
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
  byte_14008BF90 = 1;
  return v6;
}
