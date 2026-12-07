/*
 * XREFs of HdlspEnableTerminal
 * Callers:
 *     HdlspDispatch
 *     HeadlessInit
 * Callees:
 *     HdlspSendStringAtBaud
 *     InbvPortInitialize
 *     InbvPortTerminate
 */

__int64 __fastcall HdlspEnableTerminal(char a1)
{
  unsigned int v1; // edx
  char v2; // r8
  char v3; // al
  PKSPIN_LOCK v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  if ( a1 == 1 )
  {
    v1 = *((_DWORD *)HeadlessGlobals + 12);
    if ( (v1 & 1) == 0 )
    {
      v2 = *((_BYTE *)HeadlessGlobals + 116);
      if ( !v2 || (v1 & 2) == 0 )
      {
        LOBYTE(v9) = *((_BYTE *)HeadlessGlobals + 87);
        LOBYTE(v8) = *((_BYTE *)HeadlessGlobals + 86);
        v3 = InbvPortInitialize(
               *((_DWORD *)HeadlessGlobals + 13),
               (v1 >> 9) & 7,
               (PHYSICAL_ADDRESS)HeadlessGlobals[8],
               (_DWORD *)HeadlessGlobals + 14,
               v2,
               *((_BYTE *)HeadlessGlobals + 85),
               v8,
               v9);
        v4 = HeadlessGlobals;
        *((_DWORD *)HeadlessGlobals + 12) ^= ((unsigned __int8)v3 ^ (unsigned __int8)*((_DWORD *)HeadlessGlobals + 12)) & 1;
        if ( (v3 & 1) == 0 )
        {
          return 3221225473LL;
        }
        HdlspSendStringAtBaud("\x1B[2J", (__int64)v4);
        HdlspSendStringAtBaud("\x1B[H", v6);
      }
    }
  }
  else if ( !a1 )
  {
    InbvPortTerminate(*((_DWORD *)HeadlessGlobals + 14));
    *(_DWORD *)(v7 + 56) = 0;
    *(_DWORD *)(v7 + 48) &= ~1u;
  }
  return 0LL;
}
