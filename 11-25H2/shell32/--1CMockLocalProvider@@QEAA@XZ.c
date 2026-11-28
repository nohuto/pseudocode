/*
 * XREFs of ??1CMockLocalProvider@@QEAA@XZ @ 0x18053CE04
 * Callers:
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18053D4D0 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18053D690 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

void __fastcall CMockLocalProvider::~CMockLocalProvider(CMockLocalProvider *this)
{
  *(_QWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_QWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
