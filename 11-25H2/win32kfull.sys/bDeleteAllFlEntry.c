/*
 * XREFs of bDeleteAllFlEntry
 * Callers:
 *     GreEnableEUDC
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     bUnloadEudcFont
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 */

__int64 __fastcall bDeleteAllFlEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int128 v6; // xmm0
  _QWORD *v7; // rdi
  int v8; // r14d
  _QWORD *v9; // rcx
  int v10; // r9d
  _QWORD *v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  int v18; // eax
  struct PFE **v19; // rbx
  struct PFE *v20; // rax
  struct PFE **v21; // rdi
  struct PFE ***v22; // rcx
  struct PFE **v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v25; // [rsp+28h] [rbp-18h]
  struct PFE *v26[2]; // [rsp+30h] [rbp-10h] BYREF

  v25 = (__int64 *)&v24;
  v24 = (struct PFE **)&v24;
  *(_OWORD *)v26 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4872LL;
  GreAcquirePushLockExclusive2<16,1>(v2);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v2);
  vUnlinkAllEudcRFONTsAndPFEs(1LL, v3);
  vUnlinkAllEudcFromRFONTList(v5, v4);
  if ( *(_QWORD *)(v2 + 8656) || *(_QWORD *)(v2 + 8664) )
  {
    v6 = *(_OWORD *)(v2 + 8656);
    *(_OWORD *)(v2 + 8656) = 0LL;
    ++*(_DWORD *)(v2 + 9232);
    *(_OWORD *)v26 = v6;
    *(_WORD *)(v2 + 8672) = 0;
  }
  v7 = *(_QWORD **)(v2 + 9248);
  if ( v7 == (_QWORD *)(v2 + 9248) )
  {
    goto LABEL_23;
  }
  v8 = *(_DWORD *)(v2 + 9240);
  do
  {
    v9 = v7;
    v10 = 0;
    v7 = (_QWORD *)*v7;
    v11 = (_QWORD *)v9[2];
    if ( v11 == v9 + 2 )
    {
LABEL_15:
      v16 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v17 = (_QWORD *)v9[1], (_QWORD *)*v17 != v9) )
      {
LABEL_11:
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      Win32FreePool(v9);
      --*(_DWORD *)(v2 + 9240);
      continue;
    }
    do
    {
      v12 = (__int64)v11;
      v11 = (_QWORD *)*v11;
      v13 = *(_DWORD *)(v12 + 16);
      if ( v13 )
      {
        if ( v13 != 1 || (*(_DWORD *)(v2 + 8648) & 8) == 0 )
        {
LABEL_35:
          ++v10;
          continue;
        }
      }
      else if ( (*(_DWORD *)(v2 + 8648) & 2) == 0 )
      {
        goto LABEL_35;
      }
      if ( v11[1] != v12 )
      {
        goto LABEL_11;
      }
      v14 = *(_QWORD **)(v12 + 8);
      if ( *v14 != v12 )
      {
        goto LABEL_11;
      }
      *v14 = v11;
      v11[1] = v14;
      v15 = v25;
      if ( (struct PFE ***)*v25 != &v24 )
      {
        goto LABEL_11;
      }
      *(_QWORD *)(v12 + 8) = v25;
      *(_QWORD *)v12 = &v24;
      *v15 = v12;
      v25 = (__int64 *)v12;
    }
    while ( v11 != v9 + 2 );
    if ( !v10 )
    {
      goto LABEL_15;
    }
    if ( *((_DWORD *)v9 + 25) != v10 )
    {
      ++*((_DWORD *)v9 + 26);
      *((_DWORD *)v9 + 25) = v10;
    }
  }
  while ( v7 != (_QWORD *)(v2 + 9248) );
  v18 = *(_DWORD *)(v2 + 9240);
  if ( v8 != v18 )
  {
    ++*(_DWORD *)(v2 + 9236);
  }
  if ( v18 )
  {
    vLinkEudcPFEs(0LL, v12);
  }
LABEL_23:
  GreReleasePushLockExclusive2<16,1>(v2);
  if ( v26[0] || v26[1] )
  {
    bUnloadEudcFont(v26);
  }
  v19 = v24;
  while ( v19 != (struct PFE **)&v24 )
  {
    v20 = *v19;
    v21 = v19;
    v19 = (struct PFE **)v20;
    if ( *((struct PFE ***)v20 + 1) != v21 )
    {
      goto LABEL_11;
    }
    v22 = (struct PFE ***)v21[1];
    if ( *v22 != v21 )
    {
      goto LABEL_11;
    }
    *v22 = (struct PFE **)v20;
    *((_QWORD *)v20 + 1) = v22;
    bUnloadEudcFont(v21 + 4);
    Win32FreePool(v21);
  }
  return 1LL;
}
