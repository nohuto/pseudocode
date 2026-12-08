/*
 * XREFs of MiTradeTransitionPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPageMove
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiGetPfnSlabType
 *     MiPageToNode
 *     MiReleaseFreshPage
 *     MiReplaceTransitionPage
 *     MiSafeLockPage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUnlockPage
 */

__int64 __fastcall MiTradeTransitionPage(
        __int64 BugCheckParameter2,
        unsigned __int8 a2,
        unsigned int a3,
        int a4,
        __int64 *a5)
{
  unsigned __int64 v6; // r12
  __int16 v7; // di
  __int64 v8; // rsi
  int v9; // r8d
  unsigned int v10; // r14d
  unsigned __int64 v11; // r15
  __int64 Page; // r13
  unsigned __int64 v13; // rdi
  char PfnChannel; // bl
  unsigned int v15; // eax
  int v16; // r8d
  int v17; // ebx
  unsigned __int8 v18; // al
  unsigned __int64 v19; // r12
  int v20; // r9d
  __int64 v21; // r10
  int PfnSlabType; // eax
  int v23; // r8d
  int v24; // r8d
  unsigned __int64 v25; // r10
  unsigned __int8 v26; // r11
  int v27; // r8d
  unsigned __int8 v29; // cl
  unsigned __int8 v30; // dl
  __int64 v31; // [rsp+20h] [rbp-38h]
  int v32; // [rsp+60h] [rbp+8h]
  __int64 v33; // [rsp+60h] [rbp+8h]

  v6 = a2;
  v7 = a4;
  v8 = BugCheckParameter2;
  if ( (unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32) )
  {
    ++dword_140EF5474;
LABEL_48:
    MiUnlockPage(BugCheckParameter2, v6);
    return 0LL;
  }
  if ( !MiCanPageMove(BugCheckParameter2) )
  {
    ++dword_140EF547C;
    BugCheckParameter2 = v8;
    goto LABEL_48;
  }
  v31 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
  v32 = (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v10 = v9 + 2;
  if ( (unsigned __int8)v6 < (unsigned __int8)(v9 + 2) )
  {
    if ( KiIrqlFlags != v9 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      v9 = 0;
    }
    __writecr8(v6);
  }
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4);
  if ( a5 && (Page = *a5, *a5 != -1) )
  {
    v17 = v9;
  }
  else
  {
    if ( (v7 & 0x4000) != 0 )
    {
      v16 = 12288;
      v15 = a3 ^ (unsigned __int8)(a3 ^ (v11
                                       % (unsigned int)dword_140E2DE4C
                                       % (unsigned int)dword_140E2DE40[HIWORD(a3) & 3]));
    }
    else
    {
      v13 = v11 % (unsigned int)dword_140E2DE4C;
      PfnChannel = MiGetPfnChannel(v8);
      v15 = (unsigned __int8)v13 | ((PfnChannel & 1 | (2
                                                     * ((v32 << 9) | MiPageToNode(
                                                                       0xAAAAAAAAAAAAAAABuLL
                                                                     * ((v8 + 0x220000000000LL) >> 4)) & 0x3F | 0x180))) << 8);
      v16 = (131073 - ((unsigned __int8)v6 < (unsigned __int8)v10)) | 0x8000;
      if ( (a4 & 0x1000000) == 0 )
      {
        v16 = 131073 - ((unsigned __int8)v6 < (unsigned __int8)v10);
      }
      if ( (a4 & 0x2000000) != 0 )
      {
        v16 |= 0x800u;
      }
    }
    Page = MiGetPage(v31, v15, v16);
    v17 = 1;
    if ( Page == -1 )
    {
      ++dword_140EF54A8;
      return 1LL;
    }
  }
  v33 = 48 * Page - 0x220000000000LL;
  v18 = MiSafeLockPage(0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4));
  v19 = v18;
  if ( v18 == 17 )
  {
    v10 = 0;
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 && (a4 & 0x10000000) == 0 )
  {
    ++dword_140EF5488;
    v10 = 0;
    goto LABEL_40;
  }
  if ( v33 == v8 )
  {
    Page = -1LL;
  }
  else
  {
    MiGetPfnSlabType(v8);
    v20 = 0;
    if ( _bittest64((const signed __int64 *)(v8 + 40), 0x35u)
      || (unsigned __int16)*(_DWORD *)(v8 + 32)
      || *(char *)(v8 + 35) < 0
      || v31 != *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL))
      || !MiCanPageMove(v8)
      || (PfnSlabType = MiGetPfnSlabType(v21), v23 != PfnSlabType)
      || (unsigned int)MiGetPfnSlabType(v8) == 8
      && (v29 = *(_BYTE *)(qword_140E3D3C0 + 2 * (v11 >> 9) + 1) & 0x7F,
          v30 = *(_BYTE *)(qword_140E3D3C0 + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((48 * Page) >> 4)) >> 9) + 1) & 0x7F,
          v29 != v30)
      && v29 < v26
      && v30 < v26 )
    {
      v10 = v20;
      goto LABEL_39;
    }
    if ( (unsigned __int8)((*(_BYTE *)(v8 + 34) & 7) - v10) > (unsigned __int8)v10 )
    {
LABEL_39:
      ++dword_140EF5474;
LABEL_40:
      MiUnlockPage(v8, v19);
LABEL_41:
      if ( v17 )
      {
        MiReleaseFreshPage(v33);
      }
      return v10;
    }
    if ( !(unsigned int)MiReplaceTransitionPage(v8, v25, v24, v20) )
    {
      ++dword_140EF5478;
      if ( !v17 )
      {
        v10 = 0;
      }
      goto LABEL_40;
    }
  }
  ++dword_140EF5430;
  *(_QWORD *)(v8 + 16) = CLFS_LSN_NULL_EXT;
  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v8 + 16));
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v19 < (unsigned __int8)v10 )
  {
    if ( KiIrqlFlags != v27 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v19);
  }
  if ( a5 )
  {
    *a5 = Page;
  }
  return 3LL;
}
