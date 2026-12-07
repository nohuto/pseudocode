/*
 * XREFs of ?Lock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     VidMmBeginCPUAccess
 * Callees:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     ValidateCommonLockParameters
 */

__int64 __fastcall VIDMM_GLOBAL::Lock1(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2, __int64 a3, void **a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  int v9; // r15d
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 result; // rax
  VIDMM_GLOBAL *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ebp
  __int64 v25; // r8
  __int64 v26; // rcx

  v4 = 0LL;
  v6 = (unsigned int)a3;
  v9 = 0;
  v10 = **(_QWORD **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v11 + 24) = a2;
    *(_QWORD *)(v11 + 32) = v6;
    WdLogGlobalForLineNumber = 21925;
  }
  *a4 = 0LL;
  result = ValidateCommonLockParameters((__int64)this, (__int64)a2, a3, (__int64)a4);
  if ( (int)result >= 0 )
  {
    v14 = (unsigned int)v6 & 0xFFFFFFA7;
    if ( (v14 & 0x400) == 0 )
    {
      v13 = (VIDMM_GLOBAL *)**(unsigned int **)(v10 + 416);
      if ( ((unsigned __int8)v13 & 8) != 0 )
      {
        WdLogSingleEntry1(1LL, v10);
        WdLogGlobalForLineNumber = 21949;
        DxgkLogInternalTriageEvent(
          v15,
          0x40000LL,
          v16,
          (__int64)L"Trying to lock a protected allocation with a non-protected lock. Alloc=0x%p",
          v10,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    if ( (v14 & 0xFFFFF858) != 0 )
    {
      WdLogSingleEntry1(1LL, v14);
      WdLogGlobalForLineNumber = 21959;
      DxgkLogInternalTriageEvent(
        v17,
        0x40000LL,
        v18,
        (__int64)L"BeginCPUAcess() invalid flags specified: 0x%08X",
        v14,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (v14 & 0x82) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 24) & 0x40) == 0 && (*(_DWORD *)(v10 + 28) & 0x200000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 21982;
        DxgkLogInternalTriageEvent(
          v19,
          0x40000LL,
          v20,
          (__int64)L"NoSync can only be specified on allocation supported in an aperture segment.",
          21982LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      if ( !*((_BYTE *)this + 7017) )
      {
        v13 = (VIDMM_GLOBAL *)**(unsigned int **)(v10 + 416);
        if ( ((unsigned __int8)v13 & 4) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 21992;
          DxgkLogInternalTriageEvent(
            v21,
            0x40000LL,
            v22,
            (__int64)L"NoSync can not be specified on allocations using software cache coherency",
            21992LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
      }
    }
    if ( (v14 & 0x81) != 0 )
    {
      if ( (v14 & 0x100) != 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)a2, -1071775484LL);
        result = 3223191812LL;
        WdLogGlobalForLineNumber = 22028;
        return result;
      }
      VIDMM_GLOBAL::WaitOnAllocForceSync(v13, a2);
      v9 = 4;
    }
    else if ( (v14 & 2) == 0 )
    {
      return 3223191810LL;
    }
    v24 = VIDMM_GLOBAL::LockCommon(this, (__int64 **)a2, 0LL, 0LL, a4);
    if ( v24 >= 0 && (byte_140082241 & 1) != 0 )
    {
      v26 = *((_QWORD *)a2 + 1);
      if ( v26 )
      {
        v4 = *(_QWORD *)(v26 + 24);
      }
      McTemplateK0ppqq_EtwWriteTransfer(v26, v23, v25, v4, a2, v14, v9);
    }
    return (unsigned int)v24;
  }
  return result;
}
