/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F32B4
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180011CE0 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromFolder(CDefView *this, struct IObjectCollection *a2)
{
  struct IUnknown *v2; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int i; // edi
  void *v9; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-20h] BYREF

  v2 = (struct IUnknown *)*((_QWORD *)this + 116);
  v9 = 0LL;
  v4 = 0;
  if ( (int)IUnknown_QueryObject(v2, &OID_TryHarder, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v9) >= 0 )
  {
    v10 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v10);
    if ( v4 >= 0 && v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        if ( v4 < 0 )
          break;
        v11[0] = 0LL;
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
               v9,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               v11);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, v11[0]);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTraceId_TryHarder_Calculate_Scopes_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v4;
}
