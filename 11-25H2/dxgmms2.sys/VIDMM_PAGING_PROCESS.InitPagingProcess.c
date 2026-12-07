/*
 * XREFs of ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGING_PROCESS::InitPagingProcess(VIDMM_PAGING_PROCESS *this, struct VIDMM_GLOBAL *a2)
{
  VIDMM_PROCESS *v2; // rax
  __int64 v5; // rsi
  VIDMM_DEVICE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // r9
  void *KmdProcessHandle; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax

  v2 = g_pVidMmSystemProcess;
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = v2;
  LODWORD(v5) = -1073741823;
  v6 = (VIDMM_DEVICE *)operator new(0x190uLL, 0x38306956u, POOL_FLAG_PAGED);
  if ( v6 )
  {
    v6 = VIDMM_DEVICE::VIDMM_DEVICE(v6, a2, 0LL);
  }
  *((_QWORD *)this + 1) = v6;
  if ( !v6 )
  {
    _InterlockedIncrement(&dword_140082838);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9337;
    DxgkLogInternalTriageEvent(
      v7,
      262145LL,
      v8,
      (__int64)L"Couldn't allocate memory for VidMmDevice.",
      9337LL,
      0LL,
      0LL,
      0LL);
LABEL_16:
    VIDMM_PAGING_PROCESS::DestroyPagingProcess(this);
    return (unsigned int)v5;
  }
  v9 = VIDMM_DEVICE::Init(v6, 1, 0LL);
  v5 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(1LL, v9);
    v12 = L"pVidMmDevice->Init failed. Status=0x%.8x";
    WdLogGlobalForLineNumber = 9346;
LABEL_15:
    DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)v12, v5, 0LL, 0LL, 0LL);
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 40936LL) & 0x10) != 0 )
  {
    KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(
                         *(DXGPROCESS **)(*(_QWORD *)this + 32LL),
                         *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL));
    v14 = 0LL;
    for ( *((_QWORD *)this + 3) = KmdProcessHandle;
          (unsigned int)v14 < *((_DWORD *)a2 + 1736);
          v14 = (unsigned int)(v14 + 1) )
    {
      v15 = *((_QWORD *)this + v14 + 4);
      if ( v15 )
      {
        *(_QWORD *)(v15 + 104) = *((_QWORD *)this + 1);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 40939) )
  {
    v16 = VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, a2);
    v5 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(1LL, v16);
      v12 = L"Failed to open adapter on Paging Process. Status=0x%.8x";
      WdLogGlobalForLineNumber = 9368;
      goto LABEL_15;
    }
    *((_BYTE *)a2 + 40939) = 1;
  }
  return 0LL;
}
