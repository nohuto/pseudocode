/*
 * XREFs of ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callees:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 (__fastcall *a4)(PVOID P))
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(PVOID); // rdi
  int v6; // r14d
  int SystemThread; // edi
  __int64 *ThreadParams; // rax
  __int64 *v11; // rsi
  __int128 Object; // [rsp+50h] [rbp-20h] BYREF
  char *v14; // [rsp+60h] [rbp-10h]
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  Handle = 0LL;
  v5 = a4;
  v6 = 0;
  v14 = 0LL;
  Object = 0LL;
  if ( !a4 )
  {
    v5 = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread;
    if ( *(_DWORD *)(v4 + 44) - *(_DWORD *)(v4 + 40) >= 0 )
    {
LABEL_5:
      SystemThread = -1073741527;
      goto LABEL_12;
    }
    v6 = 1;
    if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v4 + 44)) > *(_DWORD *)(v4 + 40) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 44));
      goto LABEL_5;
    }
  }
  ThreadParams = (__int64 *)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(a1, v6);
  v11 = ThreadParams;
  if ( ThreadParams )
  {
    ThreadParams[1] = a2;
    DWORD1(Object) = 0;
    v14 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    BYTE2(Object) = 6;
    ThreadParams[2] = (__int64)&Object;
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     *(_QWORD *)(a2 + 2024),
                     0LL,
                     (__int64)v5,
                     (__int64)ThreadParams,
                     0LL,
                     a3);
    if ( SystemThread >= 0 )
    {
      SystemThread = 0;
      KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
      goto LABEL_12;
    }
  }
  else
  {
    SystemThread = -1073741670;
  }
  if ( v6 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 44));
  }
  if ( v11 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams(v11);
  }
LABEL_12:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemThread;
}
