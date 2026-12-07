/*
 * XREFs of ?xxxAltGr@@YAXPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

void __fastcall xxxAltGr(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int8 v5; // si
  unsigned __int8 v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v4 = *((unsigned __int16 *)a1 + 1);
  if ( (_BYTE)v4 == 0xA5 )
  {
    if ( (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u )
    {
      v5 = 1;
      v6 = 1;
    }
    else
    {
      v5 = 0;
      v6 = 0;
    }
    if ( (v4 & 0x8000u) != 0LL )
    {
      *(_DWORD *)(W32GetUserSessionState(v4, a2, a3) + 15272) = 0;
      if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10, v12) + 15460) & 0x10) == 0 )
      {
        xxxKeyEventEx(
          0x80A2u,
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
    else if ( (*(_BYTE *)(W32GetUserSessionState(v4, a2, a3) + 15424) & 4) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 15272) = 1;
      xxxKeyEventEx(
        0xA2u,
        0x21Du,
        *((_DWORD *)a1 + 1),
        0LL,
        *((void **)a1 + 1),
        (__int64)a1 + 16,
        v6,
        0,
        0LL,
        0LL,
        -1LL);
    }
  }
}
