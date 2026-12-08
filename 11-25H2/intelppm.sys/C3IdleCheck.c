/*
 * XREFs of C3IdleCheck
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 C3IdleCheck()
{
  unsigned int v0; // ebx
  unsigned __int8 GenAddr; // r10
  unsigned __int8 v2; // al

  v0 = 0;
  GenAddr = ReadGenAddr((unsigned __int8 *)&dword_140019C24);
  v2 = 0;
  if ( qword_140019C34 )
  {
    v2 = ReadGenAddr((unsigned __int8 *)&dword_140019C30);
  }
  if ( ((GenAddr | v2) & 0x10) != 0 )
  {
    WriteGenAddr((unsigned __int8 *)&dword_140019C24, 0x10uLL);
    if ( qword_140019C34 )
    {
      WriteGenAddr((unsigned __int8 *)&dword_140019C30, 0x10uLL);
    }
    return (unsigned int)-1073741823;
  }
  return v0;
}
