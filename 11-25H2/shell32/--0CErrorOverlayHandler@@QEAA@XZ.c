/*
 * XREFs of ??0CErrorOverlayHandler@@QEAA@XZ @ 0x1803440E0
 * Callers:
 *     ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180343E3C (--$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180344018 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x180344C38 (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 */

// Hidden C++ exception states: #wind=1
CErrorOverlayHandler *__fastcall CErrorOverlayHandler::CErrorOverlayHandler(CErrorOverlayHandler *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _DWORD *v8; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  *((_DWORD *)this + 4) = 5;
  *((_DWORD *)this + 14) = -1041;
  v2 = (_QWORD *)((char *)this + 24);
  v3 = *((_QWORD *)this + 4);
  if ( v3 != *((_QWORD *)this + 6)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (char *)this + 24,
              v3 + 1) >= 0 )
  {
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v4 + 1;
    v5 = (_DWORD *)(*v2 + 4 * v4);
    if ( v5 )
      *v5 = 4;
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 != *((_QWORD *)this + 6)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (char *)this + 24,
              v6 + 1) >= 0 )
  {
    v7 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v7 + 1;
    v8 = (_DWORD *)(*v2 + 4 * v7);
    if ( v8 )
      *v8 = 6;
  }
  return this;
}
