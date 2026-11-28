/*
 * XREFs of ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B5A70
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800CB528 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803B5060 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::GetStatusTile(
        COperationStatusService *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bp
  unsigned __int64 v5; // rbx
  unsigned int i; // esi
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // rcx
  int v14; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = -2147467259; v5 < *((_QWORD *)this + 13); ++v5 )
  {
    if ( v4 )
      break;
    v11 = *((_QWORD *)this + 12);
    v14 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v11 + 8 * v5) + 72LL))(*(_QWORD *)(v11 + 8 * v5), &v14) >= 0
      && v14 == a2 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 12) + 8 * v5);
      i = (**v12)(v12, a3, a4);
      v4 = 1;
    }
  }
  return i;
}
