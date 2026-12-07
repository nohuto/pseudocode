/*
 * XREFs of ?Init@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::Init(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_PROCESS *a2)
{
  _KEVENT *v3; // rax
  _LOOKASIDE_LIST_EX *v4; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rsi
  PVOID v8; // rax
  _LOOKASIDE_LIST_EX *v9; // rax
  NTSTATUS v10; // eax
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rsi
  PVOID v13; // rax
  struct _KTHREAD **v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  _BYTE v26[32]; // [rsp+50h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  v3 = (_KEVENT *)operator new(0x18uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 199) = v3;
  if ( !v3 )
  {
    _InterlockedIncrement(dword_14008277C);
    WdLogSingleEntry0(6LL);
    v19 = 9764LL;
    v20 = L"Couldn't allocate our shutdown event\n";
LABEL_17:
    WdLogGlobalForLineNumber = v19;
    DxgkLogInternalTriageEvent(v17, 262145LL, v18, (__int64)v20, v19, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  KeInitializeEvent(v3, NotificationEvent, 0);
  v4 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 164) = v4;
  if ( !v4 )
  {
    _InterlockedIncrement(dword_14008277C);
    WdLogSingleEntry0(6LL);
    v19 = 9778LL;
    v20 = L"Couldn't allocate our range pool lookaside list\n";
    goto LABEL_17;
  }
  LODWORD(v5) = ExInitializeLookasideListEx(v4, 0LL, 0LL, PagedPool, 0, 0xB0uLL, '21iV', 0);
  if ( (int)v5 < 0 )
  {
    _InterlockedIncrement(dword_14008277C);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9787;
    DxgkLogInternalTriageEvent(
      v24,
      262145LL,
      v25,
      (__int64)L"Couldn't initialize our range pool lookaside list\n",
      9787LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v5;
  }
  else
  {
    v6 = 0LL;
    v7 = (_QWORD *)((char *)this + 1624);
    while ( v6 < 4 )
    {
      v8 = ExAllocateFromLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 164));
      *v7 = v8;
      if ( !v8 )
      {
        _InterlockedIncrement(dword_14008277C);
        WdLogSingleEntry0(6LL);
        v19 = 9799LL;
        v20 = L"Couldn't initialize our extra range pool elements\n";
        goto LABEL_17;
      }
      ++v6;
      ++v7;
    }
    *((_DWORD *)this + 404) = 4;
    v9 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 165) = v9;
    if ( !v9 )
    {
      _InterlockedIncrement(dword_14008277C);
      WdLogSingleEntry0(6LL);
      v19 = 9810LL;
      v20 = L"Couldn't allocate our multirange pool lookaside list\n";
      goto LABEL_17;
    }
    v10 = ExInitializeLookasideListEx(v9, 0LL, 0LL, PagedPool, 0, 0xD0uLL, '21iV', 0);
    v5 = v10;
    if ( v10 < 0 )
    {
      _InterlockedIncrement(dword_14008277C);
      WdLogSingleEntry1(6LL, v10);
      WdLogGlobalForLineNumber = 9819;
      DxgkLogInternalTriageEvent(
        v22,
        262145LL,
        v23,
        (__int64)L"Couldn't initialize our multirange pool lookaside list. Status = 0x%I64x\n",
        v5,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v5;
    }
    v11 = 0LL;
    v12 = (_QWORD *)((char *)this + 1656);
    while ( v11 < 4 )
    {
      v13 = ExAllocateFromLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 165));
      *v12 = v13;
      if ( !v13 )
      {
        _InterlockedIncrement(dword_14008277C);
        WdLogSingleEntry0(6LL);
        v19 = 9831LL;
        v20 = L"Couldn't initialize our extra multirange pool elements\n";
        goto LABEL_17;
      }
      ++v11;
      ++v12;
    }
    v14 = (struct _KTHREAD **)VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock;
    *((_DWORD *)this + 405) = 4;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v26, v14);
    v15 = (_QWORD *)qword_140082A98;
    v16 = (_QWORD *)((char *)this + 1600);
    if ( *(struct _LIST_ENTRY **)qword_140082A98 != &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead )
    {
      __fastfail(3u);
    }
    *v16 = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
    v16[1] = v15;
    *v15 = v16;
    qword_140082A98 = (__int64)v16;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
    return 0LL;
  }
}
