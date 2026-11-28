/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x18039F8A8
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F3C8 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x18039F020 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // ebx
  __int64 *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (__int64 *)((char *)this + 72);
    do
    {
      v4 = *v3;
      v12 = 0LL;
      v5 = *(_QWORD *)(v4 + 16LL * v1);
      if ( v5 )
      {
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 48LL))(v5, &v12) >= 0 && !_(&v12, &GUID_NULL) )
        {
          v6 = *((_DWORD *)this + 20) - 1;
          if ( v6 > v1 )
          {
            v7 = 16LL * v6;
            v8 = v6;
            v9 = v6 - v1;
            do
            {
              v10 = *v3;
              v13 = 0LL;
              v11 = *(_QWORD *)(v7 + v10);
              if ( v11
                && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 48LL))(v11, &v13) >= 0
                && _(&v12, &v13) )
              {
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                  v3,
                  v8);
              }
              --v8;
              v7 -= 16LL;
              --v9;
            }
            while ( v9 );
          }
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 20) );
  }
}
