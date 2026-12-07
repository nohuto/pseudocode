/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z
 * Callees:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IUnknown *a3)
{
  __int64 v6; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CMarshaledInterface::Marshal((__int64 *)this + 1, &GUID_00000000_0000_0000_c000_000000000046, a2, 2) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
      {
        AppInfo::_InitFromShellItem(this);
      }
      v6 = *((_QWORD *)this + 19);
      if ( v6 )
      {
        hMem = 0LL;
        if ( (int)GetApplicationURL(v6, (__int64)&hMem) >= 0 )
        {
          if ( hMem )
          {
            LocalFree(hMem);
            *((_DWORD *)this + 57) = 1;
          }
        }
      }
    }
  }
}
