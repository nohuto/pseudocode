/*
 * XREFs of ??1?$CSimplePointerArray@GV?$CTPolicyLocalMem@G@@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 * Callers:
 *     ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 */

void __fastcall CSimplePointerArray<unsigned short,CTPolicyLocalMem<unsigned short>,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArray<unsigned short,CTPolicyLocalMem<unsigned short>,CSimpleArrayStandardCompareHelper<unsigned short *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*a1 + 8 * i));
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
