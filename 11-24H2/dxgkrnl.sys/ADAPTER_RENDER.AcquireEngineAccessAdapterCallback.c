/*
 * XREFs of ?AcquireEngineAccessAdapterCallback@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall ADAPTER_RENDER::AcquireEngineAccessAdapterCallback(struct DXGADAPTER *a1, void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned __int64 *v6; // rdi
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v10; // ebx
  _BYTE v11[144]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *((_QWORD *)a1 + 397);
  if ( !v2 )
  {
    return 0LL;
  }
  if ( *((_BYTE *)a1 + 209) )
  {
    return 0LL;
  }
  v5 = *((_DWORD *)a1 + 111);
  if ( (v5 & 4) != 0 || (v5 & 0x10) != 0 )
  {
    return 0LL;
  }
  v6 = (unsigned __int64 *)(v2 + 24);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v6, 0);
  v6[1] = (unsigned __int64)KeGetCurrentThread();
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, a1, 0LL);
  v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v11, 0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
            *((ADAPTER_RENDER **)a1 + 397),
            *(struct DXGPROCESS **)a2,
            (enum DXGK_ENGINE_TYPE)*((_DWORD *)a2 + 2),
            *((_BYTE *)a2 + 12));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a1, v7);
    WdLogGlobalForLineNumber = 5839;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
    return v8;
  }
}
