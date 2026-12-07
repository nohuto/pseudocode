/*
 * XREFs of ?DeferredSetVprCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall DeferredSetVprCallback(char *a1, __int64 a2, void (*a3)(void *))
{
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 *v9; // rbp
  __int64 v10; // rbx
  _QWORD *v11; // rax
  _QWORD v12[12]; // [rsp+50h] [rbp-68h] BYREF

  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(
    *((VIDMM_GLOBAL **)a1 + 5),
    *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 6) + 16LL) + 420LL),
    a3);
  v4 = VIDMM_SEGMENT::CheckFreeVPRReserve(
         *(VIDMM_SEGMENT **)(*((_QWORD *)a1 + 6) + 16LL),
         (struct _DXGKARG_SETVIDEOPROTECTEDREGION *)(a1 + 56));
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0qqqxxp_EtwWriteTransfer(
      *((unsigned int *)a1 + 16),
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 24LL),
      v5,
      *((_DWORD *)a1 + 14),
      *((_DWORD *)a1 + 15),
      *((_DWORD *)a1 + 16),
      *((_QWORD *)a1 + 11),
      *((_QWORD *)a1 + 12),
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 24LL));
  }
  if ( (int)ADAPTER_RENDER::DdiSetVideoProtectedRegion(
              *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)a1 + 5) + 24LL) + 3176LL),
              (const struct _DXGKARG_SETVIDEOPROTECTEDREGION *)(a1 + 56)) < 0
    && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( v4 )
  {
    memset(v12, 0, 0x58uLL);
    v6 = *((_QWORD *)a1 + 6);
    LODWORD(v12[0]) = 128;
    LODWORD(v12[6]) = 1;
    v12[5] = *(_QWORD *)(v6 + 16);
    VIDMM_GLOBAL::QueueSystemCommandAndWait(*((VIDMM_GLOBAL **)a1 + 5), (struct _VIDMM_SYSTEM_COMMAND *)v12, 1);
  }
  v7 = (_QWORD *)*((_QWORD *)a1 + 6);
  if ( v7[3] )
  {
    v8 = *((_QWORD *)a1 + 5);
    v9 = (unsigned __int64 *)(v8 + 39984);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v8 + 39984));
    v10 = v8 + 39968;
    v11 = *(_QWORD **)(v10 + 8);
    if ( *v11 != v10 )
    {
      __fastfail(3u);
    }
    *v7 = v10;
    v7[1] = v11;
    *v11 = v7;
    *(_QWORD *)(v10 + 8) = v7;
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    *((_QWORD *)a1 + 6) = 0LL;
  }
}
