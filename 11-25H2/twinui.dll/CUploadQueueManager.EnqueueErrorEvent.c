/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator()
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     McTemplateU0zxqzz_EventWriteTransfer
 *     memmove_0
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  LPVOID *v13; // rax
  LPVOID *v14; // rbx
  int v15; // edi
  __int64 v16; // rcx
  void *v17; // r8
  void **v18; // r14
  __int64 *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rdx
  LPVOID **v23; // rdx
  __int64 v25; // [rsp+20h] [rbp-40h]
  ERROR_QUEUE_ENTRY *v26; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-18h] BYREF
  LPVOID *v28; // [rsp+50h] [rbp-10h] BYREF
  RTL_SRWLOCK *v29; // [rsp+58h] [rbp-8h] BYREF

  v13 = (LPVOID *)operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( !v13 )
  {
    v28 = 0LL;
    v15 = -2147024882;
    goto LABEL_27;
  }
  *v13 = 0LL;
  v13[1] = 0LL;
  v13[2] = 0LL;
  v13[3] = 0LL;
  v13[4] = 0LL;
  v13[5] = 0LL;
  v13[7] = 0LL;
  v13[8] = 0LL;
  v13[9] = 0LL;
  v13[10] = 0LL;
  v13[11] = 0LL;
  v13[12] = 0LL;
  v13[14] = 0LL;
  v13[6] = (LPVOID)a3;
  *((_DWORD *)v13 + 26) = a4;
  v28 = v13;
  *((_DWORD *)v13 + 27) = a8;
  if ( v13[14] != (LPVOID)a9 )
  {
    v27 = (LPVOID)a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
    v27 = v14[14];
    v14[14] = (LPVOID)a9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14 + 3,
            a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v14 + 7,
              a5,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v14 + 10,
                a6,
                0x17318uLL);
        if ( v15 >= 0 )
        {
          v26 = 0LL;
          wil::AcquireSRWLockExclusive(&v29, (RTL_SRWLOCK *)(a1 + 40));
          v18 = (void **)(a1 + 48);
          if ( *(_QWORD *)(a1 + 56) >= 0x19uLL )
          {
            v19 = (__int64 *)*v18;
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v26);
            v20 = *(_QWORD *)(a1 + 56);
            v21 = *v19;
            v26 = (ERROR_QUEUE_ENTRY *)v21;
            if ( !v20 )
            {
              v15 = -2147316575;
              v26 = 0LL;
LABEL_23:
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
              CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v26);
              if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)a1) )
              {
                CUploadQueueManager::_ClearTimer((RTL_SRWLOCK *)a1, 1);
                _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
                v15 = CUploadQueueManager::_FlushAndUploadErrors((RTL_SRWLOCK *)a1);
              }
              goto LABEL_27;
            }
            v17 = (void *)(v20 - 1);
            if ( v17 )
            {
              memmove_0(*v18, (char *)*v18 + 8, 8LL * (_QWORD)v17);
            }
            --*(_QWORD *)(a1 + 56);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              McTemplateU0zxqzz_EventWriteTransfer(
                v16,
                &ConnectedSearch_ErrorInstDroppedOverflow,
                *(const wchar_t **)v21,
                *(_QWORD *)(v21 + 48),
                *(_DWORD *)(v21 + 104),
                *(_QWORD *)(v21 + 56),
                *(_QWORD *)(v21 + 80));
            }
          }
          v22 = *(_QWORD *)(a1 + 56);
          v15 = 0;
          if ( v22 != *(_QWORD *)(a1 + 72)
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 48,
                        v22 + 1,
                        v17),
                v15 >= 0) )
          {
            v23 = (LPVOID **)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v23 )
            {
              *v23 = v14;
            }
          }
          if ( v15 >= 0 )
          {
            v14 = 0LL;
          }
          v28 = v14;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v25) = a4;
            McTemplateU0zxqzz_EventWriteTransfer(v16, &ConnectedSearch_UploadEventEnqueued, a2, a3, v25, a5, a6);
          }
          goto LABEL_23;
        }
      }
    }
  }
LABEL_27:
  CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((ERROR_QUEUE_ENTRY **)&v28);
  return (unsigned int)v15;
}
