/*
 * XREFs of UnmapChildMmioSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall UnmapChildMmioSpace(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  volatile signed __int32 *v5; // rax
  unsigned __int64 v6; // rdx
  volatile signed __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  _KPROCESS *v11; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v5 = &g_VgpuNumVaToGpaMappings;
  if ( !a4 )
  {
    v5 = &g_VgpuNumHpaToGpaMappings;
  }
  v6 = -a2;
  _InterlockedDecrement(v5);
  v7 = &g_VgpuSizeVaToGpaMappings;
  if ( !a4 )
  {
    v7 = &g_VgpuSizeHpaToGpaMappings;
  }
  _InterlockedAdd64(v7, v6);
  v8 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x100) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
LABEL_7:
    v10 = v9 + 160;
    goto LABEL_8;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 592);
    goto LABEL_7;
  }
  v10 = 0LL;
LABEL_8:
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)&ApcState, (struct _KTHREAD **)(v10 + 16));
  ((void (__fastcall *)(_QWORD, __int64))qword_14016B7B0)(*(_QWORD *)v10, a3);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&ApcState);
  if ( *(_QWORD *)(a3 + 16) )
  {
    v11 = *(_KPROCESS **)(a3 + 40);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v11, &ApcState);
    ObCloseHandle(*(HANDLE *)(a3 + 16), 0);
    KeUnstackDetachProcess(&ApcState);
  }
  ExFreePoolWithTag((PVOID)a3, 'KgxD');
}
