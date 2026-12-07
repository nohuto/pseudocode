/*
 * XREFs of MiAddPhysicalMemory
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiCreateFileOnlyPfns
 * Callees:
 *     __security_check_cookie
 *     KeConfigureDynamicMemory
 *     memset_0
 *     MiAcquireAddMemoryLocks
 *     MiAcquireAddMemoryResources
 *     MiCompleteMemoryAddition
 *     MiDeleteExtentPfns
 *     MiIsExtentDangling
 *     MiLockDynamicMemoryShared
 *     MiLogAddPhysicalMemory
 *     MiMapNewPfns
 *     MiMemoryRangeAlreadyExists
 *     MiReleaseAddMemoryLocks
 *     MiReturnAddMemoryResources
 *     MiUnlockDynamicMemoryShared
 *     MiUnmapPfns
 *     MiValidateAddPhysicalMemoryParameters
 */

__int64 __fastcall MiAddPhysicalMemory(ULONG *a1, __int64 *a2, _DWORD *a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  char *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 IsExtentDangling; // rax
  unsigned int v14; // ebx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  ULONG_PTR v18; // rax
  int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v22; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v23; // [rsp+60h] [rbp-A0h]
  unsigned int v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  char v26; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(v20, 0, 0xB0uLL);
  result = MiValidateAddPhysicalMemoryParameters(a1, a2, a3, a4, a5, (__int64)v20);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = &v26;
    v25 = 0LL;
    v12 = 2LL;
    do
    {
      *((_QWORD *)v11 + 1) = v11;
      *(_QWORD *)v11 = v11;
      v11 += 24;
      --v12;
    }
    while ( v12 );
    if ( (v24 & 2) != 0 )
    {
      MiDeleteExtentPfns(0LL);
      IsExtentDangling = MiIsExtentDangling(v21, v23, v24);
      if ( IsExtentDangling >= v21 && IsExtentDangling < v22 )
      {
        goto LABEL_7;
      }
      MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      if ( (unsigned int)MiMemoryRangeAlreadyExists(v21, v22) )
      {
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
LABEL_7:
        v14 = -1073741800;
LABEL_8:
        v19[0] = v14;
LABEL_37:
        MiReturnAddMemoryResources((__int64)v20);
        MiLogAddPhysicalMemory((unsigned __int16 *)a1, a2, (__int64)a3, v24, (__int64)v19);
        return v14;
      }
      byte_140E2D780 = 1;
      MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      v19[0] = MiMapNewPfns((__int64)v20);
      v14 = v19[0];
      if ( v19[0] < 0 )
      {
        goto LABEL_37;
      }
LABEL_36:
      v14 = 0;
      *(_QWORD *)a3 = v23 << 12;
      v19[0] = 0;
      goto LABEL_37;
    }
    MiAcquireAddMemoryLocks((__int64)v20);
    if ( byte_140E2D780 )
    {
      v15 = MiIsExtentDangling(v21, v23, v24);
      v16 = v21;
      if ( v15 >= v21 && v15 < v22 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v16 = v21;
    }
    if ( (v24 & 0x80000) == 0 )
    {
      if ( qword_140E2DCC8 == qword_140E3D5D0 )
      {
LABEL_20:
        v14 = -1073741637;
        goto LABEL_8;
      }
      if ( v23 > qword_140E2DCC8 - qword_140E3D5D0 )
      {
        if ( (v24 & 0x200000) != 0 )
        {
          v14 = -1073741585;
          goto LABEL_8;
        }
        if ( (v24 & 0x2000) != 0 )
        {
          v17 = -262144LL;
        }
        else
        {
          v17 = (-(__int64)((v24 & 0x1000) != 0) & 0xFFFFFFFFFFFFFE01uLL) - 1;
        }
        v18 = (qword_140E2DCC8 - qword_140E3D5D0) & v17;
        v23 = v18;
        if ( !v18 )
        {
          goto LABEL_20;
        }
        v22 = v16 + v18;
      }
    }
    if ( (unsigned int)MiMemoryRangeAlreadyExists(v16, v22) )
    {
      goto LABEL_7;
    }
    v19[0] = MiAcquireAddMemoryResources((__int64)v20);
    v14 = v19[0];
    if ( v19[0] < 0 )
    {
      goto LABEL_37;
    }
    v19[0] = MiMapNewPfns((__int64)v20);
    v14 = v19[0];
    if ( v19[0] < 0 )
    {
      goto LABEL_37;
    }
    if ( (v24 & 0x800) == 0 )
    {
      MiReleaseAddMemoryLocks((__int64)v20);
      v19[0] = KeConfigureDynamicMemory(v21, v22 - 1, 16);
      v14 = v19[0];
      MiAcquireAddMemoryLocks((__int64)v20);
      if ( v19[0] < 0 )
      {
        MiUnmapPfns((__int64)v20);
        goto LABEL_37;
      }
    }
    MiCompleteMemoryAddition((__int64)v20);
    goto LABEL_36;
  }
  return result;
}
