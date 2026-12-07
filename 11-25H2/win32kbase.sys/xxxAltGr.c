/*
 * XREFs of ?xxxAltGr@@YAXPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

void __fastcall xxxAltGr(struct tagKE *a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // si
  unsigned __int8 v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = *((unsigned __int16 *)a1 + 1);
  if ( (_BYTE)v3 == 0xA5 )
  {
    if ( (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u )
    {
      v4 = 1;
      v5 = 1;
    }
    else
    {
      v4 = 0;
      v5 = 0;
    }
    if ( (v3 & 0x8000u) != 0LL )
    {
      *(_DWORD *)(W32GetUserSessionState(v3, a2) + 15272) = 0;
      if ( (*(_BYTE *)(W32GetUserSessionState(v9, v8) + 15460) & 0x10) == 0 )
      {
        xxxKeyEventEx(
          0x80A2u,
          0x21Du,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (__int64)a1 + 16,
          v4,
          0,
          0LL,
          0LL,
          -1LL);
      }
    }
    else if ( (*(_BYTE *)(W32GetUserSessionState(v3, a2) + 15424) & 4) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v7, v6) + 15272) = 1;
      xxxKeyEventEx(
        0xA2u,
        0x21Du,
        *((_DWORD *)a1 + 1),
        0LL,
        *((void **)a1 + 1),
        (__int64)a1 + 16,
        v5,
        0,
        0LL,
        0LL,
        -1LL);
    }
  }
}
