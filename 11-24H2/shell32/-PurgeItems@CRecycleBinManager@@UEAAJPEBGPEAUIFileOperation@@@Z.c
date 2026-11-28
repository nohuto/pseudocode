/*
 * XREFs of ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A1CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012CE9C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803A1968 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::PurgeItems(CRecycleBinManager *this, char *a2, struct IFileOperation *a3)
{
  char *v4; // rsi
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  struct IRecycleBin *v9; // rbx
  struct IRecycleBin *v11; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-258h] BYREF

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v6 = 1;
      while ( v6 >= 0 && *(_WORD *)v4 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)&v4[2 * v7] );
        v6 = StringCchCopyW((char *)v12, 260LL, v4);
        if ( v6 >= 0 )
        {
          v11 = 0LL;
          v6 = CRecycleBinManager::_DiscoverRecycleBin(this, v12, &v11);
          if ( v6 >= 0 )
          {
            v8 = 2 * v7 + 2;
            if ( v8 >= 0x20A )
              _report_rangecheckfailure();
            v9 = v11;
            *(unsigned __int16 *)((char *)v12 + v8) = 0;
            v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, unsigned __int16 *, struct IFileOperation *))(*(_QWORD *)v9 + 72LL))(
                   v9,
                   v12,
                   a3);
            (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        v4 += 2 * v7 + 2;
      }
      CRecycleBinFinishOperation::AddFinishOperation(a3, this);
    }
  }
  return (unsigned int)v6;
}
