/*
 * XREFs of ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 */

void __fastcall VIDMM_PROCESS::DestroyAdapterInfo(VIDMM_PROCESS *this, unsigned int a2)
{
  __int64 v3; // rbp
  VIDMM_GLOBAL **v4; // rbx
  unsigned int i; // edi
  __int64 *v6; // rdx
  __int64 v7; // rax
  _PCW_INSTANCE *v8; // rcx
  VIDMM_GLOBAL *v9; // r8
  VIDMM_GLOBAL ***v10; // rcx
  VIDMM_GLOBAL *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 **v15; // rcx

  v3 = a2;
  v4 = *(VIDMM_GLOBAL ***)(*((_QWORD *)this + 2) + 8LL * a2);
  if ( v4 )
  {
    DXGPUSHLOCK::AcquireExclusive((VIDMM_GLOBAL *)((char *)*v4 + 41080));
    for ( i = 0; i < *((_DWORD *)*v4 + 1736); ++i )
    {
      v6 = (__int64 *)((char *)v4[2] + 304 * (unsigned __int16)i + 8);
      v7 = *v6;
      if ( *v6 )
      {
        if ( *(__int64 **)(v7 + 8) != v6 )
        {
          goto LABEL_10;
        }
        v15 = (__int64 **)v6[1];
        if ( *v15 != v6 )
        {
          goto LABEL_10;
        }
        *v15 = (__int64 *)v7;
        *(_QWORD *)(v7 + 8) = v15;
        *v6 = 0LL;
        v6[1] = 0LL;
      }
      v8 = (_PCW_INSTANCE *)v6[31];
      if ( v8 )
      {
        PcwCloseInstance(v8);
      }
    }
    v9 = v4[3];
    if ( *((VIDMM_GLOBAL ***)v9 + 1) != v4 + 3 || (v10 = (VIDMM_GLOBAL ***)v4[4], *v10 != v4 + 3) )
    {
LABEL_10:
      __fastfail(3u);
    }
    *v10 = (VIDMM_GLOBAL **)v9;
    *((_QWORD *)v9 + 1) = v10;
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v3) = 0LL;
    v11 = *v4;
    *((_QWORD *)v11 + 5136) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 5135, 0);
    KeLeaveCriticalRegion();
    VIDMM_GLOBAL::RequestNewBudget(*v4, 1);
    VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'((VIDMM_PROCESS_ADAPTER_INFO *)v4, v12, v13, v14);
  }
}
