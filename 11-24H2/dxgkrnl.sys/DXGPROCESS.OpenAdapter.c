/*
 * XREFs of ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callers:
 *     ?FinalizeInitialization@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::OpenAdapter(DXGPROCESS *this, struct ADAPTER_RENDER *a2, char a3)
{
  int v4; // edi
  __int64 v7; // r13
  _QWORD *v8; // rbx
  _QWORD *v10; // rax
  struct ADAPTER_RENDER *v11; // r14
  _QWORD *v12; // rax
  struct ADAPTER_RENDER **v13; // rcx
  int v14; // eax

  v4 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  *((_QWORD *)a2 + 10) = KeGetCurrentThread();
  v7 = *(unsigned int *)(*((_QWORD *)a2 + 2) + 240LL);
  v8 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * v7);
  if ( !v8 )
  {
    v10 = operator new(0xC8uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v8 = v10;
    if ( !v10 )
    {
      v4 = -1073741801;
      goto LABEL_3;
    }
    v10[1] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[5] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    v10[9] = 0LL;
    v10[10] = 0LL;
    *((_DWORD *)v10 + 26) = 0;
    *((_WORD *)v10 + 54) = 0;
    v10[14] = 0LL;
    v10[15] = 0LL;
    *((_DWORD *)v10 + 32) = 0;
    v11 = (struct ADAPTER_RENDER *)(v10 + 11);
    *((_DWORD *)v10 + 33) = 1;
    v12 = v10 + 17;
    v12[1] = v12;
    *v12 = v12;
    v8[8] = this;
    v8[10] = a2;
    if ( *((struct _KTHREAD **)a2 + 10) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4647;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_OpenAdapterLock.IsExclusiveOwner()",
        4647LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v13 = (struct ADAPTER_RENDER **)*((_QWORD *)a2 + 38);
    if ( *v13 != (struct ADAPTER_RENDER *)((char *)a2 + 296) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = (char *)a2 + 296;
    v8[12] = v13;
    *v13 = v11;
    *((_QWORD *)a2 + 38) = v11;
    ++*((_DWORD *)a2 + 78);
    *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v7) = v8;
  }
  ++*((_DWORD *)v8 + 14);
  if ( a3 )
  {
    v14 = DXGPROCESS_RENDER_ADAPTER_INFO::Initialize((DXGPROCESS_RENDER_ADAPTER_INFO *)v8, this, a2);
    v4 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(3LL, v14);
      WdLogGlobalForLineNumber = 2748;
    }
  }
LABEL_3:
  *((_QWORD *)a2 + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  KeLeaveCriticalRegion();
  if ( v4 < 0 )
  {
    DXGPROCESS::CloseAdapter(this, a2);
  }
  return (unsigned int)v4;
}
