/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z
 * Callers:
 *     CPCSettings_CreateInstance
 * Callees:
 *     ??0CPCSettingsFolder@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rdx
  unsigned int v4; // edi
  CPCSettingsFolder *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v5 = CPCSettingsFolder::CPCSettingsFolder((CPCSettingsFolder *)v2, v3);
    v7 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v7);
  return v4;
}
