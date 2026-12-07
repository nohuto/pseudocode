/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  RTL_SRWLOCK *v2; // rbp
  unsigned __int64 v5; // r15
  __int64 v6; // rbx
  unsigned __int64 i; // rdi
  _QWORD *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 136);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v5 = *((_QWORD *)this + 20);
  v6 = 0LL;
  for ( i = 0LL; i < v5; ++i )
  {
    if ( v6 )
    {
      break;
    }
    v9 = (_QWORD *)((char *)this + 152);
    v10 = *(_QWORD *)(*((_QWORD *)this + 19) + 8 * i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == a2 )
    {
      v11 = *(_QWORD *)(*v9 + 8 * i);
      if ( v11 )
      {
        v12 = *(_QWORD *)(*v9 + 8 * i);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
        v12 = 0LL;
        v6 = v11;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
        (_QWORD *)this + 19,
        i);
    }
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == *((_DWORD *)this + 48) )
  {
    ShellTargetingTracker::UpdateTarget(
      (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))this - 14,
      0,
      *((__int64 (__fastcall ****)(__int64, GUID *, __int64 *))this + 23));
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return 0LL;
}
