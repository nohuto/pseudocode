/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014BD60
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014C250 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     DuplicateStateContainerHandle @ 0x1800F1ED0 (DuplicateStateContainerHandle.c)
 *     EnumerateStateContainerItems @ 0x18011CBF0 (EnumerateStateContainerItems.c)
 *     ?AutoHandleCloseContainer@State@@YAXPEAX@Z @ 0x18014BF3C (-AutoHandleCloseContainer@State@@YAXPEAX@Z.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014C16C (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(WalkStructuredState::Containers *this, __int64 a2)
{
  PVOID v2; // rbx
  signed int LastWin32Error; // eax
  unsigned int v6; // edi
  PVOID Heap; // rdi
  void *v8; // rcx
  State *v9; // rax
  State *v10; // rdi
  void *v11; // rdx
  void *v12; // rdx
  int v13; // esi
  void *v14; // rdx
  void *v16; // rcx
  char *v17; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SIZE_T Size; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a2, 1, v2, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v6 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_21;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v6 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( (v6 & 0x80000000) != 0 )
      {
        LODWORD(v17) = Size;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x158,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          (const char *)v6,
          (__int64)"EnumerateStateContainerItems %u",
          v17);
      }
LABEL_18:
      v8 = v2;
LABEL_19:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      return v6;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v2 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
      v2 = Heap;
    }
    if ( !v2 )
    {
      v6 = -2147024882;
      LODWORD(v17) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x15B,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %u",
        v17);
      v8 = 0LL;
      goto LABEL_19;
    }
  }
  if ( (_DWORD)Size )
  {
    v9 = (State *)DuplicateStateContainerHandle(a2);
    v10 = v9;
    if ( !v9 )
    {
      v6 = -2147024882;
      LODWORD(v17) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x161,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)0x8007000ELL,
        (__int64)"DuplicateStateContainerHandle %u",
        v17);
      State::AutoHandleCloseContainer(0LL, v11);
      goto LABEL_18;
    }
    v13 = WalkStructuredState::Containers::Push(this, v9, (struct tag_STATE_ENUM_ITEM *)v2);
    if ( v13 < 0 )
    {
      LODWORD(v17) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x163,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)(unsigned int)v13,
        (__int64)"Push %u",
        v17);
      State::AutoHandleCloseContainer(v10, v14);
      v6 = v13;
      goto LABEL_18;
    }
    State::AutoHandleCloseContainer(0LL, v12);
    v16 = 0LL;
  }
  else
  {
LABEL_21:
    v16 = v2;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
  return 0LL;
}
