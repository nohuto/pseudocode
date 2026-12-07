/*
 * XREFs of MiCombineIdenticalPages
 * Callers:
 *     MmManagePartitionCombineMemory
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCombineAllPhysicalMemory
 *     MiCombineWorkingSet
 *     MiCombiningInProgress
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiInitializePageColorBase
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MiCombineIdenticalPages(__int64 a1, ULONG_PTR a2, int a3, ULONG_PTR a4, char a5, _QWORD *a6)
{
  int v10; // ebx
  __int64 v11; // rax
  struct _KTHREAD *CurrentThread; // r14
  signed __int32 v13; // eax
  signed __int32 v14; // edx
  signed __int32 v15; // ecx
  int v16; // eax
  PVOID v17; // rdi
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v20; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v24[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v25[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v26[12]; // [rsp+C0h] [rbp-40h] BYREF
  char *v27; // [rsp+120h] [rbp+20h]
  _QWORD *v28; // [rsp+128h] [rbp+28h]
  _DWORD *v29; // [rsp+130h] [rbp+30h]
  int v30; // [rsp+138h] [rbp+38h]
  int v31; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v32[128]; // [rsp+150h] [rbp+50h] BYREF
  signed __int32 v33; // [rsp+1D0h] [rbp+D0h]
  __int128 v34; // [rsp+200h] [rbp+100h] BYREF
  __int128 v35; // [rsp+210h] [rbp+110h]

  v34 = 0LL;
  v35 = 0LL;
  memset_0(v25, 0, 0x150uLL);
  *a6 = 0LL;
  v20 = 0LL;
  Object = 0LL;
  memset(v24, 0, sizeof(v24));
  v23 = 0LL;
  if ( (a3 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741583;
  }
  if ( (a3 & 2) != 0 )
  {
    v11 = -1LL;
    if ( a4 )
    {
      v11 = a4;
    }
    a4 = v11;
  }
  else if ( a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (dword_140FC61F8 & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  if ( !a2
    || (v10 = ObpReferenceObjectByHandleWithTag(a2, 1, (__int64)ExEventObjectType, a5, 'bCmM', &v20, 0LL, 0LL), v10 >= 0) )
  {
    if ( a4 )
    {
      v10 = ObpReferenceObjectByHandleWithTag(a4, 24, (__int64)PsProcessType, a5, 'bCmM', &Object, 0LL, 0LL);
      if ( v10 < 0 )
      {
LABEL_30:
        v17 = Object;
        if ( Object )
        {
          KiUnstackDetachProcess((__int64)v24, 0);
          ObfDereferenceObjectWithTag(v17, 'bCmM');
        }
        goto LABEL_32;
      }
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v24);
    }
    CurrentThread = KeGetCurrentThread();
    if ( (a3 & 1) == 0 || (ULONG *)a1 == &MiSystemPartition )
    {
      --CurrentThread->KernelApcDisable;
      MiCombiningInProgress((__int64 *)(a1 + 16984), v26, 1);
      v21[0] = 0;
      v21[1] = -1;
      v22[0] = qword_140E375E8;
      v22[1] = qword_140E37620;
      v28 = v22;
      v29 = v21;
      v25[1] = v20;
      v26[11] = &v34;
      v13 = dword_140E3009C;
      v30 = 2;
      v25[0] = a1 + 16984;
      v31 = a3;
      do
      {
        v14 = v13 + 1;
        v15 = v13;
        if ( (unsigned int)(v13 + 1) < 2 )
        {
          v14 = 2;
        }
        v33 = v14;
        v13 = _InterlockedCompareExchange(&dword_140E3009C, v14, v13);
      }
      while ( v13 != v15 );
      MiInitializePageColorBase(
        (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
        3,
        0,
        (__int64)&v23);
      if ( (unsigned int)MiCreateUltraThreadContext((__int64)v32, (__int64)&v23, 8, 0) )
      {
        if ( (a3 & 2) != 0 )
        {
          v27 = (char *)Object + 1024;
          v16 = MiCombineWorkingSet((__int64)v25);
        }
        else
        {
          v27 = 0LL;
          v16 = MiCombineAllPhysicalMemory((__int64)v25);
        }
        v10 = v16;
        MiDeleteUltraThreadContext((__int64)v32);
        *a6 = v34;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 17368));
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 17360), *((unsigned __int64 *)&v34 + 1));
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 17344), v35);
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 17352), *((unsigned __int64 *)&v35 + 1));
      }
      else
      {
        v10 = -1073741670;
      }
      MiCombiningInProgress((__int64 *)(a1 + 16984), v26, 0);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
    else
    {
      v10 = -1073741637;
    }
    goto LABEL_30;
  }
LABEL_32:
  if ( v20 )
  {
    ObfDereferenceObjectWithTag(v20, 'bCmM');
  }
  return (unsigned int)v10;
}
