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
  __int64 v12; // r8
  unsigned __int16 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // edx
  unsigned __int8 *i; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  void *v37; // rdi
  unsigned int v38; // esi
  unsigned __int16 v39; // bx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 UserSessionState; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  char v47; // bl
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r8
  void *v61; // rdi
  unsigned int v62; // esi
  unsigned __int16 v63; // bx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rax
  int v68; // [rsp+88h] [rbp+10h] BYREF

  v4 = (unsigned __int16 *)((char *)a1 + 2);
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15070) )
  {
    LOBYTE(v26) = *(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 15070);
    if ( (_BYTE)v26 == *(_BYTE *)v4 )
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
        *(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15070) = 0;
        v34 = *(unsigned __int16 *)(W32GetUserSessionState(v32, v31, v33) + 15072);
        *v4 = v34;
        *(_BYTE *)a1 = *(_BYTE *)(W32GetUserSessionState(v34, v35, v36) + 15074);
      }
      return 1LL;
    }
    v37 = (void *)*((_QWORD *)a1 + 1);
    v38 = *((_DWORD *)a1 + 1);
    v39 = *(unsigned __int8 *)(W32GetUserSessionState(v26, v25, v27) + 15074) | 0x200;
    UserSessionState = W32GetUserSessionState(v41, v40, v42);
    xxxKeyEventEx(*(_WORD *)(UserSessionState + 15072), v39, v38, 0LL, v37, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
    *(_BYTE *)(W32GetUserSessionState(v45, v44, v46) + 15070) = 0;
  }
  if ( _bittest16((const signed __int16 *)v4, 0xBu) )
  {
    LOBYTE(v6) = *(_BYTE *)v4;
    v68 = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(v6, (__int64)&v68, v7, v8) )
    {
      v13 = v4;
      if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10, v12) + 15456) & 2) == 0 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20080) )
        {
          return 1LL;
        }
        v15 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20080);
        if ( (*(_DWORD *)(v15 + 1376) & 0x800000) == 0 )
        {
          return 1LL;
        }
        v13 = (unsigned __int16 *)((char *)a1 + 2);
      }
      if ( (*(_BYTE *)(W32GetUserSessionState(v15, v14, v16) + 15424) & 1) != 0 )
      {
        v47 = *(_BYTE *)v4;
        *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 15070) = v47;
        if ( (*(_BYTE *)(W32GetUserSessionState(v49, v48, v50) + 15460) & 4) != 0 )
        {
          *(_WORD *)(W32GetUserSessionState(v52, v51, v53) + 15072) = 417;
          *(_BYTE *)(W32GetUserSessionState(417LL, v54, v55) + 15074) = 54;
        }
        else
        {
          *(_WORD *)(W32GetUserSessionState(v52, v51, v53) + 15072) = 160;
          *(_BYTE *)(W32GetUserSessionState(160LL, v59, v60) + 15074) = 42;
        }
        v61 = (void *)*((_QWORD *)a1 + 1);
        v62 = *((_DWORD *)a1 + 1);
        v63 = *(unsigned __int8 *)(W32GetUserSessionState(v57, v56, v58) + 15074) | 0x200;
        v67 = W32GetUserSessionState(v65, v64, v66);
        xxxKeyEventEx(*(_WORD *)(v67 + 15072) | 0x8000, v63, v62, 0LL, v61, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
      }
      else if ( !_bittest16((const signed __int16 *)v4, 0xDu) )
      {
        v20 = 0;
        for ( i = ausNumPadCvt; *(_WORD *)i; i += 2 )
        {
          if ( *i == *(_BYTE *)v13 )
          {
            *((_BYTE *)a1 + 2) = 0;
            *((_WORD *)a1 + 1) |= ausNumPadCvt[2 * v20 + 1];
            return 1LL;
          }
          ++v20;
        }
      }
    }
  }
  return 1LL;
}
