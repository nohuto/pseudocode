/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019E21C
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180181030 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801840C8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197D48 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197DA8 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019DCA0 (--1-$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18019EBBC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019F26C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        LAYOUT_QUEUE_ENTRY *a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 i; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  int EmptyJsonArray; // ebx
  LAYOUT_QUEUE_ENTRY *v11; // rax
  LAYOUT_QUEUE_ENTRY **v12; // rdx
  LAYOUT_QUEUE_ENTRY *v13; // rdi
  CJsonSerializer *v14; // rcx
  __int64 v15; // r8
  void *v16; // r8
  __int64 v17; // rdx
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp+8h] BYREF
  LAYOUT_QUEUE_ENTRY *v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)(a1 + 80));
  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 88) + 8 * i),
           a2,
           -1) == 2 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i);
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         v9,
                         v8,
                         a5,
                         *(struct Windows::Data::Json::IJsonArray **)(v9 + 24));
      goto LABEL_19;
    }
  }
  v11 = (LAYOUT_QUEUE_ENTRY *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = 0LL;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    v20 = v11;
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v11,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v14, (struct Windows::Data::Json::IJsonArray **)v13 + 3);
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       (__int64)v12,
                       v15,
                       a5,
                       *((struct Windows::Data::Json::IJsonArray **)v13 + 3));
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
    v17 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v17 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v17 + 1,
                             v16),
          EmptyJsonArray >= 0) )
    {
      v12 = (LAYOUT_QUEUE_ENTRY **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v12 )
        *v12 = v13;
    }
    if ( EmptyJsonArray < 0 )
      goto LABEL_18;
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  v20 = 0LL;
LABEL_18:
  CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(&v20, (unsigned int)v12);
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
