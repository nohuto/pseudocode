/*
 * XREFs of ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callers:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?_FindAndReferenceExistingKernelmodeAllocation@UmfdAllocation@@CAPEAV1@PEAX@Z
 *     ?_ValidateAllocationPair@UmfdAllocation@@CA_NW4FontDriverType@@_KPEAV1@PEAXIP6A_N33I@Z@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?TryCopyMemoryFromProbedPointer@@YA_NPEAX0I@Z
 *     ?TryProbeForRead@@YA_NPEAXII@Z
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___
 */

char *__fastcall UmfdAllocation::ObtainKernelmodeAllocation(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        _BYTE *a5,
        unsigned __int8 (__fastcall *a6)(void *, __int64, _QWORD))
{
  int v9; // r13d
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdx
  char *v12; // rdi
  _DWORD *v13; // rax
  unsigned __int64 *v14; // rbx
  __int64 v15; // rdx
  struct UmfdAllocation *v16; // rax
  __int64 v18; // rdx
  char *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-48h]
  void *v22[3]; // [rsp+38h] [rbp-40h] BYREF

  v9 = a1;
  v21 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  v10 = *(unsigned __int64 **)(v21 + 8);
  W32AcquirePushLockShared(v10);
  v12 = (char *)UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation((unsigned __int64)a3, v11);
  W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v10);
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( v12 )
  {
    if ( UmfdAllocation::_ValidateAllocationPair(v9, a2, (__int64)v12, a3, a4, a6) )
    {
      return v12 + 28;
    }
    UmfdAllocation::ReleaseKernelmodeAllocation(v12 + 28, v18);
    return 0LL;
  }
  if ( !TryProbeForRead(a3) || a4 + 28 < a4 )
  {
    return 0LL;
  }
  v13 = EngAllocMem(0, a4 + 28, 0x61646647u);
  v22[0] = v13;
  v12 = (char *)v13;
  if ( !v13 )
  {
    unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___(v22);
    return 0LL;
  }
  v13[1] = v9;
  *((_QWORD *)v13 + 1) = a2;
  v13[6] = a4;
  *v13 = 1;
  *((_QWORD *)v13 + 2) = a3;
  if ( !TryCopyMemoryFromProbedPointer(v13 + 7, a3, a4) )
  {
LABEL_14:
    EngFreeMem(v12);
    return 0LL;
  }
  v14 = *(unsigned __int64 **)(v21 + 8);
  W32AcquirePushLockExclusive(v14);
  v16 = UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation((unsigned __int64)a3, v15);
  if ( !v16 )
  {
    if ( NSInstrumentation::CPointerHashTable::Insert(
           *(NSInstrumentation::CPointerHashTable **)v21,
           (unsigned __int64 *)a3,
           v12 + 28) )
    {
      W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v14);
      if ( a5 )
      {
        *a5 = 1;
      }
      return v12 + 28;
    }
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v14);
    goto LABEL_14;
  }
  v19 = (char *)v16 + 28;
  if ( !UmfdAllocation::_ValidateAllocationPair(v9, a2, (__int64)v16, a3, a4, a6) )
  {
    UmfdAllocation::ReleaseKernelmodeAllocation(v19, v20);
    v19 = 0LL;
  }
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v14);
  unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___(v22);
  return v19;
}
