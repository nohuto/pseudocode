/*
 * XREFs of VidMmSetExistingSysMemPages
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_4291432762__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidMmSetExistingSysMemPages(
        __int64 **a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  DXGFASTMUTEX *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  const wchar_t *v17; // r9
  PVOID Pool2; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = **a1;
  if ( (*(_DWORD *)(v9 + 28) & 0x10000) != 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)v9 + 16LL) >> 12;
    if ( a4 >= (unsigned int)v12 || (unsigned int)v12 - a4 < a3 )
    {
      WdLogSingleEntry3(1LL, a4, a3, (unsigned int)v12);
      WdLogGlobalForLineNumber = 2331;
      DxgkLogInternalTriageEvent(
        v33,
        0x40000LL,
        v34,
        (__int64)L"Invalid allocation offset 0x%I64x 0x%I64x 0x%I64x",
        v6,
        v7,
        (unsigned int)v12,
        0LL);
      return 3221225485LL;
    }
    v13 = (DXGFASTMUTEX *)(v9 + 136);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
    if ( *(_DWORD *)(v9 + 472) )
    {
      if ( *(_QWORD *)(v9 + 464) )
      {
        goto LABEL_11;
      }
    }
    else if ( *(_QWORD *)(v9 + 464) )
    {
      WdLogSingleEntry0(1LL);
      v16 = 2344LL;
      v17 = L"Invalid call to VidMmSetExistingSysMemPages";
LABEL_20:
      WdLogGlobalForLineNumber = v16;
      DxgkLogInternalTriageEvent(v14, 0x40000LL, v15, (__int64)v17, v16, 0LL, 0LL, 0LL);
      v21 = -1073741811;
      goto LABEL_21;
    }
    *(_DWORD *)(v9 + 472) = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 8LL * (unsigned int)v12, '07iV');
    *(_QWORD *)(v9 + 464) = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2355;
      DxgkLogInternalTriageEvent(
        v19,
        0x40000LL,
        v20,
        (__int64)L"Failed to allocated ExistingSysMemGpaRanges",
        2355LL,
        0LL,
        0LL,
        0LL);
      v21 = -1073741801;
LABEL_21:
      DXGFASTMUTEX::Release(v13);
      return v21;
    }
LABEL_11:
    IsEnabledDeviceUsageNoInline = Feature_4291432762__private_IsEnabledDeviceUsageNoInline();
    v23 = v7 + *(_DWORD *)(v9 + 472);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v23 > (unsigned int)v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2365;
        DxgkLogInternalTriageEvent(
          v24,
          0x40000LL,
          v25,
          (__int64)L"Too many GPA range initializations",
          2365LL,
          0LL,
          0LL,
          0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
        return 3221225485LL;
      }
      v26 = (_QWORD *)(v8 + *(_QWORD *)(v9 + 464) + 8 * v6);
      if ( (_DWORD)v7 )
      {
        v27 = v7;
        v28 = a5 - (_QWORD)v26;
        do
        {
          *v26 = *(_QWORD *)((char *)v26 + v28);
          ++v26;
          --v27;
        }
        while ( v27 );
      }
      *(_DWORD *)(v9 + 472) += v7;
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
    }
    else
    {
      *(_DWORD *)(v9 + 472) = v23;
      v13 = (DXGFASTMUTEX *)(v9 + 136);
      if ( v23 > (unsigned int)v12 )
      {
        WdLogSingleEntry0(1LL);
        v16 = 2384LL;
        v17 = L"Too many GPA range initializations";
        goto LABEL_20;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
      v30 = (_QWORD *)(v8 + *(_QWORD *)(v9 + 464) + 8 * v6);
      if ( (_DWORD)v7 )
      {
        v31 = v7;
        v32 = a5 - (_QWORD)v30;
        do
        {
          *v30 = *(_QWORD *)((char *)v30 + v32);
          ++v30;
          --v31;
        }
        while ( v31 );
      }
    }
    return 0LL;
  }
  WdLogSingleEntry1(1LL, (__int64)a1);
  WdLogGlobalForLineNumber = 2323;
  DxgkLogInternalTriageEvent(
    v10,
    0x40000LL,
    v11,
    (__int64)L"Invalid allocation type for the operation. 0x%p",
    (__int64)a1,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
