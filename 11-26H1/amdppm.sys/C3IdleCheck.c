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
  GenAddr = ReadGenAddr((__int64)&dword_140016584);
  v2 = 0;
  if ( qword_140016594 )
  {
    v2 = ReadGenAddr((__int64)&dword_140016590);
  }
  if ( ((GenAddr | v2) & 0x10) != 0 )
  {
    WriteGenAddr((unsigned __int8 *)&dword_140016584, 0x10uLL);
    if ( qword_140016594 )
    {
      WriteGenAddr((unsigned __int8 *)&dword_140016590, 0x10uLL);
    }
    return (unsigned int)-1073741823;
  }
  return v0;
}
