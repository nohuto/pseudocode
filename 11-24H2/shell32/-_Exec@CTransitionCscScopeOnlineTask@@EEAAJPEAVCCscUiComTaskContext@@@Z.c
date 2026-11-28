/*
 * XREFs of ?_Exec@CTransitionCscScopeOnlineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x18045D750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A3B18 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransitionCscScopeOnlineTask::_Exec(
        CTransitionCscScopeOnlineTask *this,
        struct CCscUiComTaskContext *a2)
{
  int CscCacheObject; // ebx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  void *v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  int v9; // [rsp+4Ch] [rbp-14h] BYREF

  v7 = 0LL;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(a2, (const struct _GUID *)a2, &v7);
  if ( CscCacheObject >= 0 )
  {
    v6 = 0LL;
    CscCacheObject = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
                       v7,
                       *((_QWORD *)this + 2),
                       0LL,
                       &v6);
    if ( CscCacheObject >= 0 )
    {
      v5 = 0LL;
      CscCacheObject = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v6)(
                         v6,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v5);
      if ( CscCacheObject >= 0 )
      {
        v8 = 0;
        v9 = 0;
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v8, &v9);
        if ( CscCacheObject >= 0 )
        {
          if ( v8 == 2 || v8 == 1 && v9 == 4 )
            CscCacheObject = 0;
          else
            CscCacheObject = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(
                               v5,
                               *((_QWORD *)this + 3));
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)CscCacheObject;
}
