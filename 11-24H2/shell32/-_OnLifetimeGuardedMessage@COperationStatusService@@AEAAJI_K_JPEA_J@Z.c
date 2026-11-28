/*
 * XREFs of ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800CB528
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800CB410 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1800CAC08 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1800CB680 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800CC964 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803B5060 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B5A70 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1803BE2A0 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x1803BE378 (-_OnDestroy@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x1803BEB40 (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_OnLifetimeGuardedMessage(
        COperationStatusService *this,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    COperationStatusService::_OnDestroy(this);
    goto LABEL_8;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    COperationStatusService::_OnClose(this);
    goto LABEL_21;
  }
  v9 = v8 - 259;
  if ( v9 )
  {
    v10 = v9 - 261;
    if ( v10 )
    {
      v11 = v10 - 153;
      if ( v11 )
      {
        v12 = v11 - 32079;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_8;
          COperationStatusService::_CompleteRemoveStatusTiles(this);
LABEL_21:
          v6 = 0;
          goto LABEL_8;
        }
        v14 = 0LL;
        if ( (int)COperationStatusService::GetStatusTile(
                    (COperationStatusService *)((char *)this + 48),
                    a4,
                    &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                    &v14) >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 232LL))(v14);
          v6 = 0;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
      else if ( a3 == 8 && *((_BYTE *)this + 384) )
      {
        COperationStatusService::FlashOperationManagerWindow((char *)this + 48, *((unsigned int *)this + 95), 1LL);
        *((_BYTE *)this + 384) = 0;
      }
    }
    else if ( a3 == 4 )
    {
      COperationStatusService::_OnSuspend(this);
    }
  }
  else if ( (_DWORD)a3 == 100 )
  {
    COperationStatusService::_UpdateTiles(this);
  }
LABEL_8:
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  return v6;
}
