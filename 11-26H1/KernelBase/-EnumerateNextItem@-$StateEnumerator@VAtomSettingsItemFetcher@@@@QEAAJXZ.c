/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800FE494
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FE1D4 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // r14
  unsigned int v5; // ecx
  char v6; // bp
  void *v7; // r14
  unsigned __int64 v8; // rdi
  _RTL_CRITICAL_SECTION *v9; // r12
  __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r12
  unsigned int v14; // ecx
  int v15; // r15d
  unsigned int v16; // eax
  int v17; // esi
  int v18; // edi
  __int64 v19; // rcx
  unsigned int v20; // edi
  __int64 v21; // rax
  _BYTE *v23; // rax
  const char *v24; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = 0;
    v7 = v4 + 6;
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v7 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  v9 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  if ( v6 )
    goto LABEL_34;
  while ( 1 )
  {
    v10 = *(__int64 **)(a1 + 40);
    v11 = *((unsigned int *)v10 + 3);
    if ( (unsigned int)v11 >= *((_DWORD *)v10 + 2) )
    {
      v17 = -2147024637;
    }
    else
    {
      v12 = *v10;
      v13 = (unsigned int)v11;
      v14 = *(_DWORD *)(v11 + *v10 + 8);
      if ( v14 <= (int)v8 - 1 )
      {
        memcpy_0(v7, (const void *)((unsigned int)v11 + v12 + 12), 2LL * v14);
        *((_WORD *)v7 + *(unsigned int *)(v13 + v12 + 8)) = 0;
        v15 = 2;
        LODWORD(v8) = *(_DWORD *)(v13 + v12 + 8);
        v16 = (*(_DWORD *)(v13 + v12) + 7) & 0xFFFFFFF8;
        v9 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
        *((_DWORD *)v10 + 3) += v16;
        v17 = 0;
        goto LABEL_12;
      }
      LODWORD(v8) = *(_DWORD *)(v11 + *v10 + 8);
      v9 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
      v17 = -2147024662;
    }
    v15 = 0;
LABEL_12:
    if ( v6 )
      RtlLeaveCriticalSection(v9);
    if ( v17 == -2147024637 )
      return 2147942659LL;
    if ( ((v17 + 0x80000000) & 0x80000000) == 0 && v17 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v17,
        (__int64)"itemFetcher",
        v24);
      return (unsigned int)v17;
    }
    if ( v17 >= 0 )
      break;
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F);
    v6 = 1;
    v7 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
LABEL_34:
    RtlEnterCriticalSection(v9);
  }
  v18 = 2 * v8;
  **(_DWORD **)(a1 + 24) += v18 + 26;
  if ( v6 )
  {
    v23 = *(_BYTE **)(a1 + 32);
    if ( !*v23 )
      *v23 = 1;
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 8);
    v20 = v18 + 26;
    if ( v19 )
      *(_QWORD *)(v19 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v15;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v21 = *(_QWORD *)a1 + v20;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v21;
  }
  return 0LL;
}
