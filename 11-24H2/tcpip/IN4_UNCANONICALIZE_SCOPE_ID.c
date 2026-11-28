/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x14007A6C0
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1400774E8 (IppCreateSortedAddressPairsEx.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 * Callees:
 *     <none>
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  ULONG S_addr; // eax
  int v4; // ecx
  ULONG Value; // edx

  S_addr = Address->S_un.S_addr;
  if ( Address->S_un.S_addr == -1 )
    goto LABEL_11;
  if ( (S_addr & 0xF0) != 0xE0 )
  {
    if ( (_BYTE)S_addr != 127 && (_WORD)S_addr != 0xFEA9 )
    {
      v4 = 14;
      goto LABEL_6;
    }
LABEL_11:
    v4 = 2;
    goto LABEL_6;
  }
  if ( (S_addr & 0xFFFFFF) == 0xE0 )
    goto LABEL_11;
  if ( (_WORD)S_addr == 0xFFEF )
  {
    v4 = 4;
  }
  else
  {
    v4 = 14;
    if ( (_BYTE)S_addr == 0xEF )
      v4 = 5;
  }
LABEL_6:
  if ( v4 == 14 || (_BYTE)S_addr == 127 )
    ScopeId->Value = 0;
  Value = ScopeId->Value;
  if ( ScopeId->Value >> 28 == v4 )
    ScopeId->Value = Value & 0xFFFFFFF;
}
