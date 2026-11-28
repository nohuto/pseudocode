/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180343EF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180344320 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180344018 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180344BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x180344C38 (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown,>(_QWORD *a1)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  const GUID *v8; // rcx
  void *v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v10[0] = v3;
  v10[1] = v3;
  if ( v3 )
  {
    v10[2] = v3;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(v3);
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
    v4[4] = 2;
    v4[14] = -1042;
    v5 = *((_QWORD *)v4 + 4);
    if ( v5 != *((_QWORD *)v4 + 6)
      || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
                v4 + 6,
                v5 + 1) >= 0 )
    {
      v6 = *((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 4) = v6 + 1;
      v7 = (_DWORD *)(*((_QWORD *)v4 + 3) + 4 * v6);
      if ( v7 )
        *v7 = 3;
    }
    v10[0] = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v2 = -2147467262;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(v4);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(v10);
  return v2;
}
