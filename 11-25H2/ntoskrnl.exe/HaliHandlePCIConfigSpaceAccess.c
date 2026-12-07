/*
 * XREFs of HaliHandlePCIConfigSpaceAccess
 * Callers:
 *     <none>
 * Callees:
 *     HaliPciInterfaceReadConfig
 *     HaliPciInterfaceWriteConfig
 */

__int64 __fastcall HaliHandlePCIConfigSpaceAccess(char a1, int a2, unsigned int a3, char *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // r8d
  ULONG_PTR v8; // [rsp+20h] [rbp-18h]
  size_t v9; // [rsp+28h] [rbp-10h]

  v4 = 0;
  if ( a2 == 3320 )
  {
    dword_140E11910 = *(_DWORD *)a4;
    byte_140E11914 = 1;
  }
  else if ( (unsigned int)(a2 - 3324) <= 3 && byte_140E11914 )
  {
    LODWORD(v9) = a3;
    LODWORD(v8) = a2 + (dword_140E11910 & 0xFC) - 3324;
    v6 = (dword_140E11910 & 0x700 | ((unsigned int)dword_140E11910 >> 8) & 0xF8) >> 3;
    if ( a1 )
    {
      HaliPciInterfaceReadConfig(0LL, BYTE2(dword_140E11910), v6, a4, v8, v9);
    }
    else
    {
      HaliPciInterfaceWriteConfig(0LL, BYTE2(dword_140E11910), v6, a4, v8, a3);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
