/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180070960
 * Callers:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007089C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180115904 (-Register@StateLock@@SAJPEAX@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180070B58 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180147E9C (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  unsigned int StateSettingsFolder; // ebx
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rbx
  char *v9; // rdx
  int v10; // edi
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // r9
  const wchar_t *v15; // rax
  _WORD *v16; // rcx
  int v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(a1, 0LL, &v21);
  if ( StateSettingsFolder != -2147024774 )
  {
    if ( (StateSettingsFolder & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD8,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)StateSettingsFolder,
        (__int64)"GetStateSettingsFolder",
        v19);
    return StateSettingsFolder;
  }
  v5 = v21 + 13;
  v6 = v21 + 13;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
  v8 = Heap;
  if ( !Heap )
  {
    StateSettingsFolder = -2147024882;
    LODWORD(v19) = v5;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDD,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %u",
      v19);
    goto LABEL_17;
  }
  v21 = v5;
  v10 = StateSpace::GetStateSettingsFolder(a1, Heap, &v21);
  if ( v10 >= 0 )
  {
    v12 = 2147483646LL;
    if ( v6 - 1 > 0x7FFFFFFE )
    {
      v14 = 3221225485LL;
    }
    else
    {
      v9 = (char *)v6;
      v13 = v8;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v9;
      }
      while ( v9 );
      v11 = v6 - (_QWORD)v9;
      v14 = v9 == 0LL ? 0xC000000D : 0;
      if ( v9 )
      {
        v15 = L"\\roaming.lock";
        v11 = (unsigned __int64)&v8[v11 & -(__int64)(v9 != 0LL)];
        do
        {
          if ( !v12 )
            break;
          if ( !*v15 )
            break;
          *(_WORD *)v11 = *v15++;
          v11 += 2LL;
          --v12;
          --v9;
        }
        while ( v9 );
        v16 = (_WORD *)(v11 - 2);
        v14 = v9 == 0LL ? 0x80000005 : 0;
        if ( v9 )
          v16 = (_WORD *)v11;
        *v16 = 0;
        if ( v9 )
          goto LABEL_16;
      }
    }
    wil::details::in1diag3::_Log_NtStatus(retaddr, v9, v11, (const char *)v14, v18);
LABEL_16:
    *a2 = v8;
    StateSettingsFolder = 0;
LABEL_17:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return StateSettingsFolder;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xE0,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
    (const char *)(unsigned int)v10,
    (__int64)"GetStateSettingsFolder",
    v19);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
  return (unsigned int)v10;
}
