/*
 * XREFs of RtlIsValidOemCharacter
 * Callers:
 *     RtlGenerate8dot3Name
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

BOOLEAN __stdcall RtlIsValidOemCharacter(PWCHAR Char)
{
  PWCHAR v1; // rbx
  _QWORD *CurrentServerSiloGlobals; // rax
  char v3; // dl
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // r9
  __int16 v11; // r11
  __int64 v12; // r10
  __int16 v13; // ax
  __int64 v15; // r10
  signed __int32 v16[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = Char;
  LOBYTE(Char) = 1;
  RtlpIsUtf8Process((__int64)Char);
  _InterlockedOr(v16, 0);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( v3 == 1 )
  {
    if ( *v1 <= 0x7Fu )
    {
      *v1 = NLS_UPCASE(CurrentServerSiloGlobals[150], *v1);
      return 1;
    }
  }
  else
  {
    v4 = CurrentServerSiloGlobals[141];
    v5 = CurrentServerSiloGlobals[142];
    v6 = *v1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 554) )
    {
      v7 = *(unsigned __int16 *)(v5 + 2 * v6);
      v8 = *(unsigned __int16 *)(CurrentServerSiloGlobals[148] + 2 * ((unsigned __int64)v7 >> 8));
      if ( (_WORD)v8 )
      {
        v9 = *(_WORD *)(CurrentServerSiloGlobals[144] + 2 * (v8 + (unsigned __int8)v7));
      }
      else
      {
        v9 = *(_WORD *)(v4 + 2LL * (unsigned __int8)v7);
      }
      v10 = NLS_UPCASE(CurrentServerSiloGlobals[150], v9);
      v13 = *(_WORD *)(v12 + 2LL * v10);
    }
    else
    {
      v10 = NLS_UPCASE(CurrentServerSiloGlobals[150], *(_WORD *)(v4 + 2LL * *(unsigned __int8 *)(v6 + v5)));
      v13 = *(char *)(v10 + v15);
    }
    if ( v13 != v11 )
    {
      *v1 = v10;
      return 1;
    }
  }
  return 0;
}
