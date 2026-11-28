/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18010C1C0
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800900C0 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800CFC68 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D15A8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v5; // edx
  struct TaskScheduler *v6; // rbp
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct TaskScheduler *v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[25].Ptr )
  {
    v11 = 0LL;
    v3 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v11);
    if ( v3 >= 0 )
    {
      v10 = 0LL;
      v6 = v11;
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v11 + 2);
      v8 = **v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      v3 = v8(v7, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 24);
          if ( !this[25].Ptr )
          {
            v11 = 0LL;
            this[25].Ptr = v6;
          }
          ReleaseSRWLockExclusive(this + 24);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
    CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(&v11, v5);
  }
  return (unsigned int)v3;
}
