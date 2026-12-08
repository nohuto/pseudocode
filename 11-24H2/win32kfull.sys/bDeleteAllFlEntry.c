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

__int64 __fastcall bDeleteAllFlEntry(int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // ecx
  _LIST_ENTRY v6; // xmm0
  _QWORD *v7; // rdi
  int v8; // r14d
  _QWORD *v9; // rcx
  int v10; // r9d
  _LIST_ENTRY **v11; // r8
  _LIST_ENTRY ***v12; // rdx
  int v13; // eax
  _LIST_ENTRY ****v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  int v18; // eax
  _LIST_ENTRY *v19; // rbx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v21; // rdi
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v24; // [rsp+20h] [rbp-20h] BYREF
  _LIST_ENTRY ***v25; // [rsp+28h] [rbp-18h]
  _LIST_ENTRY v26; // [rsp+30h] [rbp-10h] BYREF

  v25 = (_LIST_ENTRY ***)&v24;
  v24 = (_LIST_ENTRY *)&v24;
  v26 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4872LL;
  GreAcquirePushLockExclusive2<16,1>(v2);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v2);
  vUnlinkAllEudcRFONTsAndPFEs(1, v3);
  vUnlinkAllEudcFromRFONTList(v5, v4);
  if ( *(_QWORD *)(v2 + 8656) || *(_QWORD *)(v2 + 8664) )
  {
    v6 = *(_LIST_ENTRY *)(v2 + 8656);
    *(_OWORD *)(v2 + 8656) = 0LL;
    ++*(_DWORD *)(v2 + 9232);
    v26 = v6;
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
    v11 = (_LIST_ENTRY **)v9[2];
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
      v12 = (_LIST_ENTRY ***)v11;
      v11 = (_LIST_ENTRY **)*v11;
      v13 = *((_DWORD *)v12 + 4);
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
      if ( v11[1] != (_LIST_ENTRY *)v12 )
      {
        goto LABEL_11;
      }
      v14 = (_LIST_ENTRY ****)v12[1];
      if ( *v14 != v12 )
      {
        goto LABEL_11;
      }
      *v14 = (_LIST_ENTRY ***)v11;
      v11[1] = (_LIST_ENTRY *)v14;
      v15 = v25;
      if ( *v25 != &v24 )
      {
        goto LABEL_11;
      }
      v12[1] = (_LIST_ENTRY **)v25;
      *v12 = &v24;
      *v15 = v12;
      v25 = v12;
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
    vLinkEudcPFEs(0LL, (int)v12);
  }
LABEL_23:
  GreReleasePushLockExclusive2<16,1>(v2);
  if ( *(_OWORD *)&v26 != 0LL )
  {
    bUnloadEudcFont(&v26);
  }
  v19 = v24;
  while ( v19 != (_LIST_ENTRY *)&v24 )
  {
    Flink = v19->Flink;
    v21 = v19;
    v19 = Flink;
    if ( Flink->Blink != v21 )
    {
      goto LABEL_11;
    }
    Blink = v21->Blink;
    if ( Blink->Flink != v21 )
    {
      goto LABEL_11;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    bUnloadEudcFont(v21 + 2);
    Win32FreePool(v21);
  }
  return 1LL;
}
