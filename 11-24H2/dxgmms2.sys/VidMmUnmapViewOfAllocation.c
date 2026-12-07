/*
 * XREFs of ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VidMmUnmapViewOfAllocation(struct VIDMM_LOCAL_ALLOC *a1, void *a2)
{
  __int64 v2; // rdi
  struct VIDMM_LOCAL_ALLOC *v4; // r8
  _BYTE *v5; // rsi
  int v6; // edx
  char v7; // al
  struct _EPROCESS *CurrentProcess; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  void *v11; // rcx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  char v14; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)a1;
  v4 = a1;
  v5 = (_BYTE *)(*(_QWORD *)a1 + 28LL);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x100) == 0 || (*(_DWORD *)v5 & 0x80u) == 0 )
  {
    v6 = **(_DWORD **)(v2 + 416);
    if ( (v6 & 8) == 0 && (v6 & 0x20000) == 0 )
    {
      if ( (*(_BYTE *)(v2 + 32) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x100) == 0 )
      {
        LOBYTE(a1) = (v6 & 0x40000030) == 0;
        if ( ((unsigned __int8)a1 & (*v5 >= 0)) != 0 )
        {
          if ( (v6 & 0x20000000) != 0 )
          {
            v7 = *((_BYTE *)v4 + 24);
            if ( (v7 & 4) != 0 )
            {
              CurrentProcess = 0LL;
              *((_BYTE *)v4 + 24) = v7 & 0xFB;
            }
            else
            {
              CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
            }
            VidMmUnmapViewAsync(CurrentProcess, *(PVOID *)(v2 + 224), a2);
          }
          else
          {
            v12 = -1;
            v13 = 0LL;
            if ( (qword_140082010 & 2) != 0 )
            {
              v14 = 1;
              v12 = 8003;
              if ( (byte_140082242 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)v4, 8003);
              }
            }
            else
            {
              v14 = 0;
            }
            DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v12, 8003LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 240) + 64LL))(
              *(_QWORD *)(v2 + 240),
              *(_QWORD *)(v2 + 248));
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
            if ( v14 && (byte_140082242 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v12);
            }
          }
        }
      }
      else
      {
        v11 = *(void **)(v2 + 232);
        if ( v11 )
        {
          MmUnmapViewInSystemSpace(v11);
          *(_DWORD *)v5 &= ~0x2000000u;
          *(_QWORD *)(v2 + 232) = 0LL;
        }
      }
    }
  }
}
