/*
 * XREFs of ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x180098610
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800993E4 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x18008E1D8 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18009546C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180098098 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x180099104 (-_EnsureCapacity@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEn.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1801AE008 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x18022F6E8 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(_QWORD *a1)
{
  __int64 v2; // rsi
  wil *v3; // rcx
  NewMenuEntry *v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  __int64 i; // r14
  int v8; // edi
  void **v9; // rcx
  _QWORD *v10; // rdi
  NewMenuEntry *v11; // r15
  __int64 v12; // rdx
  void **v13; // rcx
  __int64 v14; // rcx
  NewMenuEntry **v15; // rdx
  struct NewMenuEntry *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-18h]
  NewMenuEntry *v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = *a1;
  v3 = *(wil **)(*a1 + 40LL);
  if ( !v3 || !wil::handle_wait(v3, (void *)*(unsigned int *)(v2 + 48)) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  v6 = (RTL_SRWLOCK *)((v2 + 32) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)(v2 + 32)) != 0));
  v18 = v6;
  if ( !v6 )
  {
LABEL_19:
    if ( v6 )
      ReleaseSRWLockShared(v6);
    return 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(v2 + 8) )
    {
      v19 = *(NewMenuEntry **)(v2 + 8);
      FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>(&v19);
      goto LABEL_19;
    }
    v19 = 0LL;
    v16 = 0LL;
    v17 = 1;
    v8 = StateRepoNewMenuCache::CopyNewMenuEntry(v5, *(struct NewMenuEntry **)(*(_QWORD *)v2 + 8 * i), (void ***)&v16);
    if ( v17 )
    {
      v9 = (void **)v19;
      v19 = v16;
      if ( v9 )
        NewMenuEntry::`scalar deleting destructor'(v9);
    }
    if ( v8 < 0 )
      break;
    v10 = (_QWORD *)a1[1];
    v11 = v19;
    v12 = v10[1];
    if ( v12 == v10[3]
      && (int)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                a1[1],
                v12 + 1) < 0 )
    {
      v5 = v19;
    }
    else
    {
      v14 = v10[1];
      v10[1] = v14 + 1;
      v15 = (NewMenuEntry **)(*v10 + 8 * v14);
      if ( v15 )
        *v15 = v11;
      v5 = 0LL;
    }
    v19 = 0LL;
    if ( v5 )
      NewMenuEntry::`scalar deleting destructor'((void **)v5);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v8);
  v13 = (void **)v19;
  v19 = 0LL;
  if ( v13 )
    NewMenuEntry::`scalar deleting destructor'(v13);
  ReleaseSRWLockShared(v6);
  return (unsigned int)v8;
}
