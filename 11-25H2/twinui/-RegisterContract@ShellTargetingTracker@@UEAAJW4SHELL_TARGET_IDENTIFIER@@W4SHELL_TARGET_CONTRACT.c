/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180092570
 * Callers:
 *     ?RegisterContract@LauncherContract@@AEAAJXZ @ 0x180092488 (-RegisterContract@LauncherContract@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180054058 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800927A0 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x1800A9A54 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  int Instance; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  int v16; // r14d
  char *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rcx
  char v24; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  ++*(_DWORD *)(a1 + 144);
  Instance = ContractRegistrationInfo_CreateInstance(a2, a3, a4);
  v11 = Instance;
  if ( Instance >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v14 = (__int64)a5;
    if ( a5 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 8LL))(a5);
    v15 = *(_QWORD *)(a1 + 160);
    v16 = 0;
    if ( v15 == *(_QWORD *)(a1 + 176)
      && (v16 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 152,
                  v15 + 1),
          v16 < 0)
      || (++*(_QWORD *)(a1 + 160), (v17 = (char *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160) - 1LL))) == 0LL)
      || (*(_QWORD *)v17 = 0LL, v17 == &v24) )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      *(_QWORD *)v17 = v14;
    }
    if ( v16 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v20 = (__int64)a5;
      *v5 = v19;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20) & 1) != 0 )
      {
        v21 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 184);
        v22 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget((_DWORD *)(a1 - 112), v22, v21);
      }
      if ( a1 != -136 )
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
      v23 = (__int64)a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v16);
      if ( a1 != -136 )
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
      v18 = (__int64)a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return (unsigned int)v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)Instance);
    v12 = (__int64)a5;
    if ( a5 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v11;
  }
}
