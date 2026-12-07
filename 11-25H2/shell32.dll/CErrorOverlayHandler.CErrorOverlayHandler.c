/*
 * XREFs of ??0CErrorOverlayHandler@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z
 */

// Hidden C++ exception states: #wind=1
CErrorOverlayHandler *__fastcall CErrorOverlayHandler::CErrorOverlayHandler(CErrorOverlayHandler *this)
{
  unsigned __int64 v2; // r8
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _DWORD *v9; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  *((_DWORD *)this + 4) = 5;
  *((_DWORD *)this + 14) = -1041;
  v3 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 4);
  if ( v4 != *((_QWORD *)this + 6)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (_QWORD *)this + 3,
              v4 + 1,
              v2) >= 0 )
  {
    v5 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v5 + 1;
    v6 = (_DWORD *)(*v3 + 4 * v5);
    if ( v6 )
    {
      *v6 = 4;
    }
  }
  v7 = *((_QWORD *)this + 4);
  if ( v7 != *((_QWORD *)this + 6)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (_QWORD *)this + 3,
              v7 + 1,
              v2) >= 0 )
  {
    v8 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v8 + 1;
    v9 = (_DWORD *)(*v3 + 4 * v8);
    if ( v9 )
    {
      *v9 = 6;
    }
  }
  return this;
}
