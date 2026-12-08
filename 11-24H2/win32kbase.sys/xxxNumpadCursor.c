/*
 * XREFs of ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ApiSetEditionIsSAS
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxNumpadCursor(struct tagKE *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edx
  unsigned __int8 *i; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  void *v29; // rdi
  unsigned int v30; // esi
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // bl
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  void *v46; // rdi
  unsigned int v47; // esi
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // [rsp+88h] [rbp+10h] BYREF

  v4 = (unsigned __int16 *)((char *)a1 + 2);
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15070) )
  {
    LOBYTE(v22) = *(_BYTE *)(W32GetUserSessionState(v6, v5) + 15070);
    if ( (_BYTE)v22 == *(_BYTE *)v4 )
    {
      if ( (*v4 & 0x8000u) != 0 )
      {
        xxxKeyEventEx(
          *v4,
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
        *(_BYTE *)(W32GetUserSessionState(v24, v23) + 15070) = 0;
        v27 = *(unsigned __int16 *)(W32GetUserSessionState(v26, v25) + 15072);
        *v4 = v27;
        *(_BYTE *)a1 = *(_BYTE *)(W32GetUserSessionState(v27, v28) + 15074);
      }
      return 1LL;
    }
    v29 = (void *)*((_QWORD *)a1 + 1);
    v30 = *((_DWORD *)a1 + 1);
    v31 = (unsigned __int16)*(unsigned __int8 *)(W32GetUserSessionState(v22, v21) + 15074) | 0x200u;
    UserSessionState = W32GetUserSessionState(v33, v32);
    xxxKeyEventEx(*(_WORD *)(UserSessionState + 15072), v31, v30, 0LL, v29, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
    *(_BYTE *)(W32GetUserSessionState(v36, v35) + 15070) = 0;
  }
  if ( _bittest16((const signed __int16 *)v4, 0xBu) )
  {
    LOBYTE(v6) = *(_BYTE *)v4;
    v52 = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(v6, (__int64)&v52, v7, v8) )
    {
      v12 = v4;
      if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15456) & 2) == 0 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20080) )
        {
          return 1LL;
        }
        v14 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20080);
        if ( (*(_DWORD *)(v14 + 1376) & 0x800000) == 0 )
        {
          return 1LL;
        }
        v12 = (unsigned __int16 *)((char *)a1 + 2);
      }
      if ( (*(_BYTE *)(W32GetUserSessionState(v14, v13) + 15424) & 1) != 0 )
      {
        v37 = *(_BYTE *)v4;
        *(_BYTE *)(W32GetUserSessionState(v16, v15) + 15070) = v37;
        if ( (*(_BYTE *)(W32GetUserSessionState(v39, v38) + 15460) & 4) != 0 )
        {
          *(_WORD *)(W32GetUserSessionState(v41, v40) + 15072) = 417;
          *(_BYTE *)(W32GetUserSessionState(417LL, v42) + 15074) = 54;
        }
        else
        {
          *(_WORD *)(W32GetUserSessionState(v41, v40) + 15072) = 160;
          *(_BYTE *)(W32GetUserSessionState(160LL, v45) + 15074) = 42;
        }
        v46 = (void *)*((_QWORD *)a1 + 1);
        v47 = *((_DWORD *)a1 + 1);
        v48 = (unsigned __int16)*(unsigned __int8 *)(W32GetUserSessionState(v44, v43) + 15074) | 0x200u;
        v51 = W32GetUserSessionState(v50, v49);
        xxxKeyEventEx(*(_WORD *)(v51 + 15072) | 0x8000, v48, v47, 0LL, v46, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
      }
      else if ( !_bittest16((const signed __int16 *)v4, 0xDu) )
      {
        v17 = 0;
        for ( i = ausNumPadCvt; *(_WORD *)i; i += 2 )
        {
          if ( *i == *(_BYTE *)v12 )
          {
            *((_BYTE *)a1 + 2) = 0;
            *((_WORD *)a1 + 1) |= ausNumPadCvt[2 * v17 + 1];
            return 1LL;
          }
          ++v17;
        }
      }
    }
  }
  return 1LL;
}
