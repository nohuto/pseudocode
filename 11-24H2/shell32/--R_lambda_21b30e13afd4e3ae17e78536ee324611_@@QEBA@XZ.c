/*
 * XREFs of ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18007DD64
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007EB38 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D7EC (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x18007E858 (-_EnsureCapacity@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEn.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800B6A98 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1801B4308 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x180232B48 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        int a4)
{
  __int64 v5; // rsi
  wil *v6; // rcx
  NewMenuEntry *v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int64 i; // r14
  int v11; // edi
  void **v12; // rcx
  _QWORD *v13; // rdi
  NewMenuEntry *v14; // r15
  __int64 v15; // rdx
  void **v16; // rcx
  __int64 v17; // rcx
  NewMenuEntry **v18; // rdx
  struct NewMenuEntry *v19; // [rsp+28h] [rbp-28h] BYREF
  char v20; // [rsp+30h] [rbp-20h]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-18h]
  NewMenuEntry *v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = *a1;
  v6 = *(wil **)(*a1 + 40LL);
  if ( !v6 || !wil::handle_wait(v6, (void *)*(unsigned int *)(v5 + 48), a3, a4) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  v9 = (RTL_SRWLOCK *)((v5 + 32) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)(v5 + 32)) != 0));
  v21 = v9;
  if ( !v9 )
  {
LABEL_19:
    if ( v9 )
      ReleaseSRWLockShared(v9);
    return 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(v5 + 8) )
    {
      v22 = *(NewMenuEntry **)(v5 + 8);
      FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>(&v22);
      goto LABEL_19;
    }
    v22 = 0LL;
    v19 = 0LL;
    v20 = 1;
    v11 = StateRepoNewMenuCache::CopyNewMenuEntry(v8, *(struct NewMenuEntry **)(*(_QWORD *)v5 + 8 * i), (void ***)&v19);
    if ( v20 )
    {
      v12 = (void **)v22;
      v22 = v19;
      if ( v12 )
        NewMenuEntry::`scalar deleting destructor'(v12);
    }
    if ( v11 < 0 )
      break;
    v13 = (_QWORD *)a1[1];
    v14 = v22;
    v15 = v13[1];
    if ( v15 == v13[3]
      && (int)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                a1[1],
                v15 + 1) < 0 )
    {
      v8 = v22;
    }
    else
    {
      v17 = v13[1];
      v13[1] = v17 + 1;
      v18 = (NewMenuEntry **)(*v13 + 8 * v17);
      if ( v18 )
        *v18 = v14;
      v8 = 0LL;
    }
    v22 = 0LL;
    if ( v8 )
      NewMenuEntry::`scalar deleting destructor'((void **)v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v11);
  v16 = (void **)v22;
  v22 = 0LL;
  if ( v16 )
    NewMenuEntry::`scalar deleting destructor'(v16);
  ReleaseSRWLockShared(v9);
  return (unsigned int)v11;
}
