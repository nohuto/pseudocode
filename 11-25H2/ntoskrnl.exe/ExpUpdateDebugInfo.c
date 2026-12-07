/*
 * XREFs of ExpUpdateDebugInfo
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExHandleLogBadReference
 *     ObCloseHandleTableEntry
 * Callees:
 *     ExAcquireFastMutex
 *     ExDereferenceHandleDebugInfo
 *     ExReferenceHandleDebugInfo
 *     Feature_3714213176__private_IsEnabledDeviceUsageNoInline
 *     KeReleaseGuardedMutex
 *     memset_0
 *     RtlWalkFrameChain
 */

void __fastcall ExpUpdateDebugInfo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // r14
  char v9; // r12
  int v10; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v12; // r8
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // eax
  volatile signed __int32 *v18; // rcx
  volatile signed __int32 *v19; // rax
  unsigned int v20; // edx
  int v21; // eax
  volatile signed __int32 *v22; // rsi
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // ebx
  ULONG v26; // eax

  v7 = ExReferenceHandleDebugInfo(a1);
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
    if ( (v7[2] & 3) != 0 )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v7 + 4));
      v9 = 1;
    }
    v10 = *((_DWORD *)v8 + 2);
    if ( (v10 & 1) != 0 )
    {
      *((_DWORD *)v8 + 2) = v10 & 0x3FFFFFFE | 0x80000000;
      *((_DWORD *)v8 + 18) = 0;
      IsEnabledDeviceUsageNoInline = Feature_3714213176__private_IsEnabledDeviceUsageNoInline();
      v12 = 160LL * *((unsigned int *)v8 + 1);
      if ( !IsEnabledDeviceUsageNoInline )
      {
        v12 += 80LL;
      }
      memset_0((void *)(v8 + 20), 0, v12);
    }
    v13 = *((_DWORD *)v8 + 2);
    if ( (v13 & 2) != 0 && a4 == 2 )
    {
      if ( (v13 & 0x40000000) != 0 )
      {
        v14 = 0;
        v15 = *((_DWORD *)v8 + 1) - 1;
      }
      else
      {
        v14 = 1;
        v15 = *((_DWORD *)v8 + 18);
      }
      while ( v14 <= v15 )
      {
        v16 = 40LL * v14;
        if ( v8[v16 + 26] == 1 && *(_QWORD *)&v8[v16 + 24] == a3 )
        {
          v17 = *((_DWORD *)v8 + 18);
          *((_DWORD *)v8 + 18) = v17 - 1;
          v18 = &v8[v16];
          v19 = &v8[40 * (v17 % *((_DWORD *)v8 + 1))];
          *((_OWORD *)v18 + 5) = *((_OWORD *)v19 + 5);
          *((_OWORD *)v18 + 6) = *((_OWORD *)v19 + 6);
          *((_OWORD *)v18 + 7) = *((_OWORD *)v19 + 7);
          *((_OWORD *)v18 + 8) = *((_OWORD *)v19 + 8);
          *((_OWORD *)v18 + 9) = *((_OWORD *)v19 + 9);
          *((_OWORD *)v18 + 10) = *((_OWORD *)v19 + 10);
          *((_OWORD *)v18 + 11) = *((_OWORD *)v19 + 11);
          *((_OWORD *)v18 + 12) = *((_OWORD *)v19 + 12);
          *((_OWORD *)v18 + 13) = *((_OWORD *)v19 + 13);
          *((_OWORD *)v18 + 14) = *((_OWORD *)v19 + 14);
          *((_DWORD *)v19 + 26) = 0;
          break;
        }
        ++v14;
      }
    }
    else
    {
      v20 = (unsigned int)_InterlockedIncrement(v8 + 18) % *((_DWORD *)v8 + 1);
      if ( !v20 )
      {
        v21 = *((_DWORD *)v8 + 2) | 0x40000000;
        *((_DWORD *)v8 + 2) = v21;
        if ( (v21 & 4) != 0 )
        {
          __debugbreak();
        }
      }
      v22 = &v8[40 * v20 + 20];
      *(_OWORD *)v22 = *(_OWORD *)(a2 + 1288);
      *((_QWORD *)v22 + 2) = a3;
      *((_DWORD *)v22 + 6) = a4;
      v23 = RtlWalkFrameChain((PVOID *)v22 + 4, 0x10u, 0x300u);
      v24 = v23 - 3;
      if ( v23 <= 3 )
      {
        v24 = 0LL;
      }
      v25 = v24;
      v26 = RtlWalkFrameChain((PVOID *)&v22[2 * v24 + 8], 16 - v24, 1u);
      memset_0((void *)&v22[2 * v25 + 8 + 2 * v26], 0, 8LL * (16 - (v25 + v26)));
    }
    if ( v9 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 4));
    }
    ExDereferenceHandleDebugInfo(a1, v8);
  }
}
