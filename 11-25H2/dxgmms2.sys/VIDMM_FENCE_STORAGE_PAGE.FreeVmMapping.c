/*
 * XREFs of ?FreeVmMapping@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 * Callers:
 *     ?FreeStorage@VIDMM_FENCE_STORAGE_PAGE@@AEAAXXZ
 *     ?FreeVmProcessFencePageInGlobalStorage@VIDMM_PROCESS@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::FreeVmMapping(VIDMM_FENCE_STORAGE_PAGE *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _BYTE v7[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 19) )
  {
    if ( !*((_QWORD *)this + 4) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1622;
      DxgkLogInternalTriageEvent(v2, 262146LL, v3, (__int64)L"_pStorageVmProcess", 1622LL, 0LL, 0LL, 0LL);
    }
    VIDMM_PROCESS::UnmapHostAddressesFromGuest(
      *((VIDMM_PROCESS **)this + 4),
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 18),
      4096LL,
      0);
    if ( *((_BYTE *)this + 160) )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v7,
        (struct _KTHREAD **)(*((_QWORD *)this + 4) + 64LL));
      v4 = (_QWORD *)((char *)this + 16);
      v5 = *((_QWORD *)this + 2);
      if ( *(VIDMM_FENCE_STORAGE_PAGE **)(v5 + 8) != (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 16)
        || (v6 = (_QWORD *)*((_QWORD *)this + 3), (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
      *v4 = 0LL;
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
}
