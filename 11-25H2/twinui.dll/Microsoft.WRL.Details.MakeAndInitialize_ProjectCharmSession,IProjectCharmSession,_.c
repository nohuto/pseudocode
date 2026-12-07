/*
 * XREFs of ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z
 * Callers:
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0ProjectCharmSession@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  ProjectCharmSession *v4; // rax
  ProjectCharmSession *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(208LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = ProjectCharmSession::ProjectCharmSession((ProjectCharmSession *)v2);
    v7 = 0LL;
    v5 = v4;
    v3 = (**(__int64 (__fastcall ***)(ProjectCharmSession *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
           a1);
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return v3;
}
