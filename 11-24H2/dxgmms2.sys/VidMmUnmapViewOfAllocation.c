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
  __int64 v5; // r9
  _BYTE *v6; // rsi
  __int64 v7; // rdx
  char v8; // al
  struct _EPROCESS *CurrentProcess; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rcx
  int v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  char v15; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)a1;
  v4 = a1;
  v5 = *(unsigned int *)(*(_QWORD *)a1 + 24LL);
  v6 = (_BYTE *)(*(_QWORD *)a1 + 28LL);
  if ( (v5 & 0x100) == 0 || (*(_DWORD *)v6 & 0x80u) == 0 )
  {
    v7 = **(unsigned int **)(v2 + 416);
    if ( (v7 & 8) == 0 && (v7 & 0x20000) == 0 )
    {
      if ( (*(_BYTE *)(v2 + 32) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x100) == 0 )
      {
        LOBYTE(a1) = (v7 & 0x40000030) == 0;
        if ( ((unsigned __int8)a1 & (*v6 >= 0)) != 0 )
        {
          if ( (v7 & 0x20000000) != 0 )
          {
            v8 = *((_BYTE *)v4 + 24);
            if ( (v8 & 4) != 0 )
            {
              CurrentProcess = 0LL;
              *((_BYTE *)v4 + 24) = v8 & 0xFB;
            }
            else
            {
              CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(a1, v7, v4, v5);
            }
            VidMmUnmapViewAsync(CurrentProcess, *(PVOID *)(v2 + 224), a2);
          }
          else
          {
            v13 = -1;
            v14 = 0LL;
            if ( (qword_140082010 & 2) != 0 )
            {
              v15 = 1;
              v13 = 8003;
              if ( (byte_140082242 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)v4, 8003);
              }
            }
            else
            {
              v15 = 0;
            }
            DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v13, 8003LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 240) + 64LL))(
              *(_QWORD *)(v2 + 240),
              *(_QWORD *)(v2 + 248));
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
            if ( v15 && (byte_140082242 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v13);
            }
          }
        }
      }
      else
      {
        v12 = *(void **)(v2 + 232);
        if ( v12 )
        {
          MmUnmapViewInSystemSpace(v12);
          *(_DWORD *)v6 &= ~0x2000000u;
          *(_QWORD *)(v2 + 232) = 0LL;
        }
      }
    }
  }
}
