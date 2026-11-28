/*
 * XREFs of ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x18012F2A8
 * Callers:
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x18039DE7C (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F0C8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = *a1 + 16 * a2;
  if ( v4 )
  {
    v5 = *a3;
    *(_QWORD *)v4 = *a3;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *(_DWORD *)(v4 + 8) = *((_DWORD *)a3 + 2);
    result = *((unsigned int *)a3 + 3);
    *(_DWORD *)(v4 + 12) = result;
  }
  return result;
}
