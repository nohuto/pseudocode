/*
 * XREFs of ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x180105E08
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x180105E94 (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(__int64 a1, _WORD *a2)
{
  unsigned int v2; // ebx
  __int16 v3; // r8
  unsigned int i; // r9d
  __int16 v6; // cx
  unsigned __int8 v7; // al

  v2 = 0;
  v3 = 0;
  for ( i = 0; i < 4; ++i )
  {
    v6 = *(_WORD *)(a1 + 2LL * i);
    if ( (unsigned __int16)(v6 - 48) > 9u )
    {
      if ( (unsigned __int16)(v6 - 65) > 5u )
      {
        if ( (unsigned __int16)(v6 - 97) > 5u )
        {
          v2 = -2147024809;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
          goto LABEL_12;
        }
        v7 = *(_BYTE *)(a1 + 2LL * i) - 87;
      }
      else
      {
        v7 = *(_BYTE *)(a1 + 2LL * i) - 55;
      }
    }
    else
    {
      v7 = v6 - 48;
    }
    v3 = v7 + 16 * v3;
  }
  *a2 = v3;
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
