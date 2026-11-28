/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A8734
 * Callers:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A8678 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112268 (-Register@StateLock@@SAJPEAX@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A4F20 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18013EE44 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *this, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  int StateSettingsFolder; // ebx
  __int64 v6; // rbp
  unsigned __int16 *Heap; // rbx
  char *v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // r9
  __int16 v17; // ax
  char *v18; // rax
  int v20; // [rsp+20h] [rbp-28h]
  char *v21; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v23; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(v23) = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(this, 0LL, (unsigned int *)&v23);
  if ( StateSettingsFolder == -2147024774 )
  {
    v6 = (unsigned int)((_DWORD)v23 + 13);
    LODWORD(v23) = (_DWORD)v23 + 13;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
    if ( !Heap )
    {
      LODWORD(v21) = (_DWORD)v23;
      v4 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xDD,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap %u",
        v21);
      goto LABEL_20;
    }
    v9 = StateSpace::GetStateSettingsFolder(this, Heap, (unsigned int *)&v23);
    if ( v9 >= 0 )
    {
      LODWORD(v10) = v6;
      if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      {
        v13 = 3221225485LL;
      }
      else
      {
        v11 = (unsigned int)v6;
        v12 = Heap;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v11;
        }
        while ( v11 );
        v13 = v11 == 0 ? 0xC000000D : 0;
        if ( v11 )
          v14 = (unsigned int)v6 - v11;
        else
          v14 = 0LL;
        if ( v11 )
        {
          v8 = (char *)&Heap[v14];
          v15 = (unsigned int)v6 - v14;
          if ( (unsigned int)v6 != v14 )
          {
            v10 = 2147483646LL;
            v16 = (char *)L"\\roaming.lock" - v8;
            do
            {
              if ( !v10 )
                break;
              v17 = *(_WORD *)&v8[v16];
              if ( !v17 )
                break;
              *(_WORD *)v8 = v17;
              --v10;
              v8 += 2;
              --v15;
            }
            while ( v15 );
          }
          v18 = v8 - 2;
          if ( v15 )
            v18 = v8;
          *(_WORD *)v18 = 0;
          v13 = v15 == 0 ? 0x80000005 : 0;
          if ( v15 )
            goto LABEL_19;
        }
      }
      wil::details::in1diag3::_Log_NtStatus(retaddr, v8, v10, (const char *)v13, v20);
LABEL_19:
      *a2 = Heap;
LABEL_20:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return v4;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE0,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)v9,
      (int)"GetStateSettingsFolder",
      v21);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(Heap);
    return (unsigned int)v9;
  }
  else
  {
    if ( StateSettingsFolder < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD8,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)StateSettingsFolder,
        (int)"GetStateSettingsFolder",
        v21);
    return (unsigned int)StateSettingsFolder;
  }
}
