/*
 * XREFs of ACPIProcessorContainerFillIoctlBuffer
 * Callers:
 *     ACPIProcessorContainerFillIoctlBuffer
 *     ACPIProcessorContainerGetLpiStatesIoctl
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 *     ACPIProcessorContainerFillIoctlBuffer
 *     memmove
 */

__int64 __fastcall ACPIProcessorContainerFillIoctlBuffer(__int64 **a1, int a2, __int64 a3, int *a4, int a5)
{
  __int64 *v5; // rdi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rsi
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // r10d
  __int64 *v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 *v20; // rcx
  size_t v21; // r8
  const void *v22; // rdx
  __int64 v23; // rcx
  int v24; // r14d
  __int64 v25; // r14
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // [rsp+30h] [rbp-28h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-20h] BYREF
  int v30; // [rsp+A0h] [rbp+48h] BYREF

  v5 = *a1;
  *(_OWORD *)Src = 0LL;
  v30 = 0;
  while ( v5 != (__int64 *)a1 )
  {
    v10 = *((unsigned int *)v5 + 14);
    v11 = a2;
    if ( a2 == -1 )
    {
      v11 = *((_DWORD *)v5 + 14);
    }
    v12 = 3 * v10;
    *(_DWORD *)(a3 + 8 * v12 + 8) = v10;
    *(_DWORD *)(a3 + 8 * v12 + 12) = v11;
    result = ACPIProcessorContainerFillIoctlBuffer((int)v5 + 16, v10, a3, (_DWORD)a4, a5);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = *a4 + 3;
    *(_DWORD *)(a3 + 8 * v12 + 24) = 0;
    v15 = v14 & 0xFFFFFFFC;
    v16 = v15;
    *(_DWORD *)(a3 + 8 * v12 + 28) = v15;
    v17 = (__int64 *)v5[4];
    v18 = a3 + v15;
    v19 = 0;
    while ( v17 != v5 + 4 )
    {
      *(_DWORD *)(v18 + 4LL * v19) = *((_DWORD *)v17 - 1);
      v19 = *(_DWORD *)(a3 + 8 * v12 + 24) + 1;
      *(_DWORD *)(a3 + 8 * v12 + 24) = v19;
      v17 = (__int64 *)*v17;
    }
    v20 = (__int64 *)v5[72];
    *a4 = v16 + 4 * v19;
    result = ACPIAmliBuildObjectPathnameUnicode(v20, (__int64)Src, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v21 = WORD1(Src[0]);
    v22 = Src[1];
    v23 = (*a4 + 1) & 0xFFFFFFFE;
    *a4 = v23;
    *(_DWORD *)(a3 + 8 * v12 + 16) = v23;
    memmove((void *)(a3 + v23), v22, v21);
    ExFreePoolWithTag(Src[1], 0);
    *a4 += WORD1(Src[0]);
    v24 = *a4;
    if ( v5[6] )
    {
      v28 = 0;
      v25 = (v24 + 3) & 0xFFFFFFFC;
      *(_DWORD *)(a3 + 8 * v12 + 20) = v25;
      v30 = 0;
      v26 = v5[6];
      *a4 = v25;
      result = ACPIIoctlCalculateOutputBufferSizeV1(v26, &v30, &v28, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
      v27 = v30 + 12;
      v30 = v27;
      if ( v27 < 0x14 )
      {
        v30 = 20;
        v27 = 20;
      }
      *(_DWORD *)(v25 + a3) = 1114596673;
      *a4 = v25 + v27;
      *(_DWORD *)(v25 + a3 + 4) = v30;
      *(_DWORD *)(v25 + a3 + 8) = v28;
      result = ACPIIoctlCalculateOutputBufferV1(v5[6], (unsigned int)v25 + a3 + 12, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      *(_DWORD *)(a3 + 8 * v12 + 20) = 0;
    }
    v5 = (__int64 *)*v5;
  }
  return 0LL;
}
