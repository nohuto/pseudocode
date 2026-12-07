/*
 * XREFs of ?GetAnalogSurfaceUpdates@CTokenManager@@UEAAHIIPEAUCSM_SURFACE_UPDATE_@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?ReleaseAnalogTokensAndGetUpdates@CTokenQueue@@QEAA_NIPEAUCSM_SURFACE_UPDATE_@@IPEA_NPEAIPEAPEAVCToken@@@Z
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::GetAnalogSurfaceUpdates(
        CTokenManager *this,
        __int64 a2,
        int a3,
        struct CSM_SURFACE_UPDATE_ *a4,
        struct CToken *a5)
{
  unsigned int *v5; // rdi
  unsigned int v6; // esi
  int v10; // edx
  CTokenQueue *v11; // rcx
  unsigned __int8 Updates; // al
  struct CToken *v13; // rdi
  void *v14; // rcx
  bool v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = (unsigned int *)a5;
  v6 = 0;
  v16 = 0;
  if ( a5 )
  {
    *(_DWORD *)a5 = 0;
  }
  CTokenManager::AcquireTokenManagerLock(this);
  v11 = (CTokenManager *)((char *)this + 360);
  if ( *(CTokenQueue **)v11 == v11 )
  {
    goto LABEL_7;
  }
  a5 = 0LL;
  Updates = CTokenQueue::ReleaseAnalogTokensAndGetUpdates(v11, v10, a4, a3, &v16, v5, &a5);
  v13 = a5;
  v6 = Updates;
  if ( a5 )
  {
    (*(void (__fastcall **)(CTokenManager *))(*(_QWORD *)this + 160LL))(this);
    *((_QWORD *)this + 42) = v13;
  }
  if ( !v16 )
  {
LABEL_7:
    v14 = (void *)*((_QWORD *)this + 10);
    if ( v14 )
    {
      ZwClearEvent(v14);
    }
  }
  CTokenManager::ReleaseTokenManagerLock(this);
  return v6;
}
