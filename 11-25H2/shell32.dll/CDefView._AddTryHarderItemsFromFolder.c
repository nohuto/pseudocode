/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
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
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-20h] BYREF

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
        {
          break;
        }
        v11.Ptr = 0LL;
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v9 + 32LL))(
               v9,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &v11);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, ULONGLONG))a2->lpVtbl->AddObject)(a2, v11.Ptr);
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11.Ptr + 16LL))(v11.Ptr);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTraceId_TryHarder_Calculate_Scopes_Stop, v6, 1u, &v11);
  }
  return (unsigned int)v4;
}
