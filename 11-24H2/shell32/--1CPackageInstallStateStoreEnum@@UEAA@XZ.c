/*
 * XREFs of ??1CPackageInstallStateStoreEnum@@UEAA@XZ @ 0x18034493C
 * Callers:
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x180344A00 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180141D88 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 */

void __fastcall CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(CPackageInstallStateStoreEnum *this)
{
  unsigned int i; // edi

  *(_QWORD *)this = &CPackageInstallStateStoreEnum::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 2) + 16LL * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
