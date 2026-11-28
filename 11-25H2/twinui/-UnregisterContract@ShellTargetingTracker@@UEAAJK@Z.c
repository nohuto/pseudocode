/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800922E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001C3C0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180054058 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rbp
  PVOID Ptr; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  RTL_SRWLOCK *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[20].Ptr;
  v6 = 0LL;
  v7 = 0LL;
  if ( Ptr )
  {
    do
    {
      if ( v6 )
        break;
      v9 = this + 19;
      v10 = *((_QWORD *)this[19].Ptr + v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == a2 )
      {
        v11 = *((_QWORD *)v9->Ptr + v7);
        if ( v11 )
        {
          v12 = *((_QWORD *)v9->Ptr + v7);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
          v12 = 0LL;
          v6 = v11;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
          &this[19].Ptr,
          v7);
      }
      ++v7;
    }
    while ( v7 < (unsigned __int64)Ptr );
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == LODWORD(this[24].Ptr) )
  {
    ShellTargetingTracker::UpdateTarget(
      &this[-14],
      0,
      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[23].Ptr);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
