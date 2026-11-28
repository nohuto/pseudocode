/*
 * XREFs of ??1CMockHistoryProvider@@QEAA@XZ @ 0x18053CDAC
 * Callers:
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x18053D470 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18053D690 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

void __fastcall CMockHistoryProvider::~CMockHistoryProvider(CMockHistoryProvider *this)
{
  *(_QWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
