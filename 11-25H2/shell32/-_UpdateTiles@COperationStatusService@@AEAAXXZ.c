/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x18005AA74
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180059568 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x18005A114 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ @ 0x18005A540 (-SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005A5C0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x18005A5E0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005AD00 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18005B0C0 (-IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18005B360 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18005BAE8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  int v2; // r14d
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r12
  _QWORD *v8; // rax
  __int64 v9; // rcx
  bool v10; // sf
  char v11; // al
  unsigned __int64 i; // rdi
  COperationStatusTile *v13; // rcx
  void (*v14)(void); // rax
  COperationStatusTile *v15; // rcx
  void (*v16)(void); // rax
  COperationStatusTile *v17; // rcx
  __int64 (__fastcall *v18)(COperationStatusTile *__hidden, bool *); // rax
  __int64 v19; // rbx
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+30h] [rbp-20h]
  __int64 v23; // [rsp+38h] [rbp-18h]
  bool v24; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v25[7]; // [rsp+41h] [rbp-Fh] BYREF

  v2 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v3 = *((_QWORD *)this + 19);
  v4 = 0LL;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v20,
              v3) >= 0 )
  {
    v5 = v21;
    v6 = v20;
    while ( v4 < v3 )
    {
      v7 = *((_QWORD *)this + 18);
      if ( v5 != v23
        || (v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)&v20,
                   v5 + 1),
            v5 = v21,
            v6 = v20,
            v2 >= 0) )
      {
        v21 = ++v5;
        v8 = (_QWORD *)(v6 + 8 * (v5 - 1));
        if ( v8 )
        {
          v9 = *(_QWORD *)(v7 + 8 * v4);
          *v8 = v9;
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
      }
      ++v4;
      v10 = v2 < 0;
      v2 = 0;
      if ( v10 )
        goto LABEL_24;
    }
    v24 = 0;
    v11 = 0;
    v25[0] = 0;
    for ( i = 0LL; i < v5; ++i )
    {
      v13 = *(COperationStatusTile **)(v6 + 8 * i);
      v14 = *(void (**)(void))(*(_QWORD *)v13 + 112LL);
      if ( (char *)v14 == (char *)COperationStatusTile::UpdateStatusElements )
      {
        COperationStatusTile::UpdateStatusElements(v13);
      }
      else if ( (char *)v14 == (char *)COperationStatusTile::_UpdateStatusElements )
      {
        COperationStatusTile::_UpdateStatusElements(v13, (char)COperationStatusTile::_UpdateStatusElements);
      }
      else
      {
        v14();
      }
      v15 = *(COperationStatusTile **)(v6 + 8 * i);
      v16 = *(void (**)(void))(*(_QWORD *)v15 + 248LL);
      if ( (char *)v16 == (char *)COperationStatusTile::RefreshStatusElements )
        COperationStatusTile::RefreshStatusElements(v15);
      else
        v16();
      if ( !v24 )
      {
        v17 = *(COperationStatusTile **)(v6 + 8 * i);
        v18 = *(__int64 (__fastcall **)(COperationStatusTile *__hidden, bool *))(*(_QWORD *)v17 + 256LL);
        if ( v18 == COperationStatusTile::IsSmoothingProgress )
          COperationStatusTile::IsSmoothingProgress(v17, &v24);
        else
          v18(v17, &v24);
      }
      v11 = v25[0];
      if ( !v25[0] )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v6 + 8 * i) + 128LL))(*(_QWORD *)(v6 + 8 * i), v25);
        v11 = v25[0];
      }
    }
    v19 = *((_QWORD *)this + 31);
    if ( v11 )
    {
      if ( v24 )
      {
        *(_BYTE *)(v19 + 14) = 1;
        if ( (*(_DWORD *)(v19 + 8) != 66 || *(_BYTE *)(v19 + 12))
          && ((unsigned int)SetTimer(*(HWND *)v19, 0x64uLL, 0x42u, 0LL) || (int)ResultFromKnownLastError() >= 0) )
        {
          *(_DWORD *)(v19 + 8) = 66;
          *(_BYTE *)(v19 + 12) = 0;
        }
      }
      else
      {
        COperationStatusServiceTimer::SetToNormalProgress(*((COperationStatusServiceTimer **)this + 31));
      }
    }
    else
    {
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    }
  }
LABEL_24:
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v20);
}
