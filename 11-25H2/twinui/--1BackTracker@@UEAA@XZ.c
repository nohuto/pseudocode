/*
 * XREFs of ??1BackTracker@@UEAA@XZ @ 0x1800C28FC
 * Callers:
 *     ??_EBackTracker@@UEAAPEAXI@Z @ 0x1800C28C4 (--_EBackTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18004C2D0 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x1800C2954 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180106A44 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18010F164 (--1-$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@X.c)
 */

void __fastcall BackTracker::~BackTracker(BackTracker *this)
{
  wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BackTracker *)((char *)this + 560));
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((__int64 *)this + 65);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTracker *)((char *)this + 184));
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((char *)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
