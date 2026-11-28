/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801D2998
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F3C8 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x1801AE030 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x18039DE7C (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x18039F020 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18039F600 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // r15d
  _QWORD *v4; // r12
  BOOL v5; // r13d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+3Ch] [rbp-24h]
  struct _GUID v15; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 20);
  if ( v3 )
  {
    v4 = (_QWORD *)((char *)this + 72);
    do
    {
      v5 = 1;
      v12 = 0LL;
      if ( !*(_DWORD *)(*v4 + 16LL * v2 + 12) )
      {
        v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v4 + 16LL * v2);
        if ( v6 )
        {
          if ( (**v6)(v6, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v12) >= 0 )
          {
            v11 = 0;
            v15 = 0LL;
            if ( (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v12 + 40LL))(v12, &v11, &v15) >= 0 )
            {
              if ( v11 )
              {
                if ( v11 == 3 )
                {
                  v7 = v3;
LABEL_15:
                  if ( v7 != v2 && v7 != v2 + 1 )
                  {
                    CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
                      (CCommandFolder::CExplorerCommandInfo *)&v13,
                      *(struct IExplorerCommand **)(*v4 + 16LL * v2),
                      *(_DWORD *)(*v4 + 16LL * v2 + 8));
                    v14 = 1;
                    CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                      v4,
                      v2);
                    v8 = v7 - 1;
                    if ( v7 <= v2 )
                      v8 = v7;
                    CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
                      v4,
                      &v13,
                      v8);
                    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
                    v5 = v7 <= v2;
                  }
                  goto LABEL_20;
                }
                v10 = 0;
                if ( (int)CCommandFolder::_FindByGUID(this, &v15, 0LL, &v10) >= 0 )
                {
                  if ( v11 == 1 )
                  {
                    v7 = v10;
                    goto LABEL_15;
                  }
                  if ( v11 == 2 )
                  {
                    v7 = v10 + 1;
                    goto LABEL_15;
                  }
                }
              }
            }
          }
        }
      }
LABEL_20:
      v9 = v2 + 1;
      if ( !v5 )
        v9 = v2;
      v2 = v9;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    }
    while ( v2 < v3 );
  }
}
