/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x18019ED58
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x180181FDC (_lambda_38f607472c04bd923cb6ce614d3e8351_--operator().c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x180183C0C (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run @ 0x18018B8F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x18018B950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180184A58 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801986D8 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019E630 (--1-$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x18019F430 (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18019F54C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019FBFC (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  int EmptyJsonArray; // ebx
  __int64 i; // rdi
  __int64 v11; // rsi
  char v12; // r14
  __int64 j; // rdi
  __int64 v14; // rcx
  LAYOUT_QUEUE_ENTRY *v15; // rax
  LAYOUT_QUEUE_ENTRY **v16; // rdx
  LAYOUT_QUEUE_ENTRY *v17; // rdi
  CJsonSerializer *v18; // rcx
  void *v19; // r8
  PVOID Ptr; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-48h]
  RTL_SRWLOCK *v23[2]; // [rsp+30h] [rbp-38h] BYREF
  LAYOUT_QUEUE_ENTRY *v24; // [rsp+70h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  wil::AcquireSRWLockExclusive(v23, a1 + 10);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v11 = (unsigned int)i;
    if ( (PVOID)(unsigned int)i >= a1[12].Ptr )
    {
      v15 = (LAYOUT_QUEUE_ENTRY *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v15;
      if ( v15 )
      {
        *(_QWORD *)v15 = 0LL;
        *((_QWORD *)v15 + 1) = 0LL;
        *((_QWORD *)v15 + 2) = 0LL;
        *((_QWORD *)v15 + 3) = 0LL;
        *((_QWORD *)v15 + 4) = 0LL;
        *((_QWORD *)v15 + 5) = 0LL;
        *((_QWORD *)v15 + 6) = 0LL;
        *((_QWORD *)v15 + 7) = 0LL;
        v24 = v15;
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v15,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v18, (struct Windows::Data::Json::IJsonArray **)v17 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v17, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = a1[12].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[14].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (__int64)&a1[11],
                                       (unsigned __int64)Ptr + 1,
                                       v19),
                    EmptyJsonArray >= 0) )
              {
                v16 = (LAYOUT_QUEUE_ENTRY **)((char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++);
                if ( v16 )
                  *v16 = v17;
              }
              if ( EmptyJsonArray >= 0 )
                v24 = 0LL;
            }
          }
        }
      }
      else
      {
        v24 = 0LL;
        EmptyJsonArray = -2147024882;
      }
      CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(&v24, (unsigned int)v16);
      goto LABEL_23;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[11].Ptr + i),
           a2,
           -1) == 2 )
      break;
  }
  v12 = a5;
  if ( a5 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v14 = *((_QWORD *)a1[11].Ptr + v11);
      if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v14 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v14 + 32) + 8 * j), -1, a3, -1, 1) == 2 )
        goto LABEL_23;
    }
  }
  LOBYTE(bIgnoreCase) = v12;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, *((_QWORD *)a1[11].Ptr + v11), a3, a4, bIgnoreCase);
LABEL_23:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
