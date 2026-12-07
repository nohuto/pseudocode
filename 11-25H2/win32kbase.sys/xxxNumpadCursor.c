/*
 * XREFs of ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ApiSetEditionIsSAS
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxNumpadCursor(struct tagKE *a1, __int64 a2)
{
  unsigned __int16 *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edx
  unsigned __int8 *i; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  void *v28; // rdi
  unsigned int v29; // esi
  unsigned __int16 v30; // bx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 UserSessionState; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // bl
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  void *v45; // rdi
  unsigned int v46; // esi
  unsigned __int16 v47; // bx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // [rsp+88h] [rbp+10h] BYREF

  v3 = (unsigned __int16 *)((char *)a1 + 2);
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15070) )
  {
    LOBYTE(v21) = *(_BYTE *)(W32GetUserSessionState(v5, v4) + 15070);
    if ( (_BYTE)v21 == *(_BYTE *)v3 )
    {
      if ( (*v3 & 0x8000u) != 0 )
      {
        xxxKeyEventEx(
          *v3,
          *(unsigned __int8 *)a1,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (__int64)a1 + 16,
          0,
          0,
          0LL,
          0LL,
          -1LL);
        *(_BYTE *)(W32GetUserSessionState(v23, v22) + 15070) = 0;
        v26 = *(unsigned __int16 *)(W32GetUserSessionState(v25, v24) + 15072);
        *v3 = v26;
        *(_BYTE *)a1 = *(_BYTE *)(W32GetUserSessionState(v26, v27) + 15074);
      }
      return 1LL;
    }
    v28 = (void *)*((_QWORD *)a1 + 1);
    v29 = *((_DWORD *)a1 + 1);
    v30 = *(unsigned __int8 *)(W32GetUserSessionState(v21, v20) + 15074) | 0x200;
    UserSessionState = W32GetUserSessionState(v32, v31);
    xxxKeyEventEx(*(_WORD *)(UserSessionState + 15072), v30, v29, 0LL, v28, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
    *(_BYTE *)(W32GetUserSessionState(v35, v34) + 15070) = 0;
  }
  if ( _bittest16((const signed __int16 *)v3, 0xBu) )
  {
    LOBYTE(v5) = *(_BYTE *)v3;
    v51 = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(v5, (__int64)&v51, v6, v7) )
    {
      v11 = v3;
      if ( (*(_BYTE *)(W32GetUserSessionState(v10, v9) + 15456) & 2) == 0 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v13, v12) + 20080) )
        {
          return 1LL;
        }
        v13 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20080);
        if ( (*(_DWORD *)(v13 + 1376) & 0x800000) == 0 )
        {
          return 1LL;
        }
        v11 = (unsigned __int16 *)((char *)a1 + 2);
      }
      if ( (*(_BYTE *)(W32GetUserSessionState(v13, v12) + 15424) & 1) != 0 )
      {
        v36 = *(_BYTE *)v3;
        *(_BYTE *)(W32GetUserSessionState(v15, v14) + 15070) = v36;
        if ( (*(_BYTE *)(W32GetUserSessionState(v38, v37) + 15460) & 4) != 0 )
        {
          *(_WORD *)(W32GetUserSessionState(v40, v39) + 15072) = 417;
          *(_BYTE *)(W32GetUserSessionState(417LL, v41) + 15074) = 54;
        }
        else
        {
          *(_WORD *)(W32GetUserSessionState(v40, v39) + 15072) = 160;
          *(_BYTE *)(W32GetUserSessionState(160LL, v44) + 15074) = 42;
        }
        v45 = (void *)*((_QWORD *)a1 + 1);
        v46 = *((_DWORD *)a1 + 1);
        v47 = *(unsigned __int8 *)(W32GetUserSessionState(v43, v42) + 15074) | 0x200;
        v50 = W32GetUserSessionState(v49, v48);
        xxxKeyEventEx(*(_WORD *)(v50 + 15072) | 0x8000, v47, v46, 0LL, v45, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
      }
      else if ( !_bittest16((const signed __int16 *)v3, 0xDu) )
      {
        v16 = 0;
        for ( i = ausNumPadCvt; *(_WORD *)i; i += 2 )
        {
          if ( *i == *(_BYTE *)v11 )
          {
            *((_BYTE *)a1 + 2) = 0;
            *((_WORD *)a1 + 1) |= ausNumPadCvt[2 * v16 + 1];
            return 1LL;
          }
          ++v16;
        }
      }
    }
  }
  return 1LL;
}
