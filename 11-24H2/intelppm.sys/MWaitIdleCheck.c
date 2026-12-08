/*
 * XREFs of MWaitIdleCheck
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 __fastcall MWaitIdleCheck(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 GenAddr; // r10
  unsigned __int8 v3; // al

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
  {
    GenAddr = ReadGenAddr((unsigned __int8 *)&dword_140019AE4);
    v3 = 0;
    if ( qword_140019AF4 )
    {
      v3 = ReadGenAddr((unsigned __int8 *)&dword_140019AF0);
    }
    if ( ((GenAddr | v3) & 0x10) != 0 )
    {
      WriteGenAddr((unsigned __int8 *)&dword_140019AE4, 0x10uLL);
      if ( qword_140019AF4 )
      {
        WriteGenAddr((unsigned __int8 *)&dword_140019AF0, 0x10uLL);
      }
      return (unsigned int)-1073741823;
    }
  }
  return v1;
}
