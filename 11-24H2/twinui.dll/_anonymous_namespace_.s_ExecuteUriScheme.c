/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone
 * Callees:
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(unsigned __int16 *a1, IShellItem *a2, IUnknown *a3)
{
  int Window; // ebx
  __int64 (__fastcall ***v6)(__int64, __int64, __int64 *); // rbx
  __int64 (__fastcall ***v8)(__int64, __int64, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  HWND v9; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v11[22]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12[6]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v11, a2);
  phwnd = 0LL;
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
    if ( (int)anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1, a3, (struct IUnknown **)&v8) >= 0 )
    {
      v6 = v8;
      SafeRelease<IShellItemArray>(v12);
      if ( v6 )
      {
        IUnknown::QueryInterface<IUnknown>(v6, v12);
      }
    }
    v9 = 0LL;
    Window = IUnknown_GetWindow(a3, &v9);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v11, v9);
      Window = CExecuteItem::Execute(v11);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  }
  CExecuteItem::~CExecuteItem((CExecuteItem *)v11);
  return (unsigned int)Window;
}
