/*
 * XREFs of ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180099EF4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18008CFD8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180095498 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800993E4 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___ @ 0x1802288C4 (wil--details--lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___--_lambda_call__lambda_ad1d.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1804DA6AC (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804EBB24 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18009546C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall FreeNewMenuEntries(_QWORD *a1)
{
  unsigned __int64 i; // rbx
  void **v4; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v4 = *(void ***)(*a1 + 8 * i);
    if ( v4 )
      NewMenuEntry::`scalar deleting destructor'(v4);
  }
  return CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
}
