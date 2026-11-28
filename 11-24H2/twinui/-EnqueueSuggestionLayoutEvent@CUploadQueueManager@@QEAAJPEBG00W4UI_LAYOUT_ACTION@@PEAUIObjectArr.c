/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019EF5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run @ 0x18018B8A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180184A58 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801986D8 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801989B8 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019E630 (--1-$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18019F54C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019FBFC (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        LoggerHelpers *a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 i; // rbx
  unsigned int v11; // r8d
  int EmptyJsonArray; // ebx
  LAYOUT_QUEUE_ENTRY *v13; // rax
  LAYOUT_QUEUE_ENTRY **v14; // rdx
  LAYOUT_QUEUE_ENTRY *v15; // rdi
  CJsonSerializer *v16; // rcx
  unsigned int v17; // r8d
  void *v18; // r8
  __int64 v19; // rdx
  RTL_SRWLOCK *v21[5]; // [rsp+30h] [rbp-28h] BYREF
  LAYOUT_QUEUE_ENTRY *v22; // [rsp+60h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(v21, (RTL_SRWLOCK *)(a1 + 80));
  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 88) + 8 * i),
           a2,
           -1) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         a3,
                         v11,
                         a6,
                         a4,
                         *(struct Windows::Data::Json::IJsonArray **)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i) + 24LL));
      goto LABEL_19;
    }
  }
  v13 = (LAYOUT_QUEUE_ENTRY *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v13;
  if ( v13 )
  {
    *(_QWORD *)v13 = 0LL;
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    *((_QWORD *)v13 + 6) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
    v22 = v13;
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v13,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v16, (struct Windows::Data::Json::IJsonArray **)v15 + 3);
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       a3,
                       v17,
                       a6,
                       a4,
                       *((struct Windows::Data::Json::IJsonArray **)v15 + 3));
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    v19 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v19 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v19 + 1,
                             v18),
          EmptyJsonArray >= 0) )
    {
      v14 = (LAYOUT_QUEUE_ENTRY **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v14 )
        *v14 = v15;
    }
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  v22 = 0LL;
LABEL_18:
  CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(&v22, (unsigned int)v14);
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v21);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
