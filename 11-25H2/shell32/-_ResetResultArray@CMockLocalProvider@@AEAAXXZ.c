/*
 * XREFs of ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18053D690
 * Callers:
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x18053CDAC (--1CMockHistoryProvider@@QEAA@XZ.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x18053CE04 (--1CMockLocalProvider@@QEAA@XZ.c)
 *     ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z @ 0x18053D5D0 (-SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMockLocalProvider::_ResetResultArray(CMockLocalProvider *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    v3 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 3) + 8 * v3));
      v3 = ++v1;
    }
    while ( (unsigned __int64)v1 < *((_QWORD *)this + 4) );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
