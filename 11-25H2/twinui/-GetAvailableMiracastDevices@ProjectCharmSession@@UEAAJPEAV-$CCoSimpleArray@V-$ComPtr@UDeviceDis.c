/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x1802FC870
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // edi
  void *v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rdx
  __int64 v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 72);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v13 = v2;
  v7 = 0LL;
  while ( v7 < *(_QWORD *)(a1 + 152) )
  {
    if ( v5 < 0 )
      break;
    v8 = a2[1];
    v5 = 0;
    v9 = *(_QWORD *)(a1 + 144);
    if ( v8 == a2[3] )
    {
      v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (__int64)a2,
             v8 + 1,
             v6);
      if ( v5 < 0 )
        continue;
    }
    v10 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v9 + 8 * v7);
      *v10 = v11;
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 5296));
    }
    ++v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
  return (unsigned int)v5;
}
