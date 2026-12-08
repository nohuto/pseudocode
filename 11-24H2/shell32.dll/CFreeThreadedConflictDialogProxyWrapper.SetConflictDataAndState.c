/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_
 *     CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___
 *     WPP_SF_d
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        struct IUnknown *a5,
        struct IUnknown *a6,
        __int128 *a7)
{
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  struct IShellItemVtbl *v12; // rbx
  int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-D1h]
  __int128 v16; // [rsp+30h] [rbp-C1h]
  __int128 v17; // [rsp+40h] [rbp-B1h]
  __int128 v18; // [rsp+50h] [rbp-A1h]
  __int128 v19; // [rsp+60h] [rbp-91h]
  struct IShellItemVtbl *v20; // [rsp+70h] [rbp-81h] BYREF
  struct IShellItemVtbl *v21; // [rsp+78h] [rbp-79h] BYREF
  _DWORD v22[2]; // [rsp+80h] [rbp-71h] BYREF
  __int128 v23; // [rsp+88h] [rbp-69h]
  __int128 v24; // [rsp+98h] [rbp-59h]
  __int128 v25; // [rsp+A8h] [rbp-49h]
  __int128 v26; // [rsp+B8h] [rbp-39h]
  __int128 v27; // [rsp+C8h] [rbp-29h]
  int v28; // [rsp+D8h] [rbp-19h]
  int v29; // [rsp+DCh] [rbp-15h]
  struct IShellItem v30; // [rsp+E0h] [rbp-11h] BYREF
  struct IShellItem v31; // [rsp+E8h] [rbp-9h] BYREF

  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x41u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    v11 = WPP_GLOBAL_Control;
  }
  if ( !a7 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v13 = -2147024809;
    goto LABEL_16;
  }
  v15 = *a7;
  v16 = a7[1];
  v17 = a7[2];
  v18 = a7[3];
  v19 = a7[4];
  CreateMarshaledInterface<IShellItem>((__int64 *)&v21, a5);
  CreateMarshaledInterface<IShellItem>((__int64 *)&v20, a6);
  if ( v21 && (v12 = v20) != 0LL )
  {
    v22[0] = *(_DWORD *)(a1 + 40);
    v23 = v15;
    v22[1] = a2;
    v28 = a3;
    v24 = v16;
    v29 = a4;
    v30.lpVtbl = v21;
    v25 = v17;
    v26 = v18;
    v27 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
    v31.lpVtbl = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    v13 = CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v22);
    if ( v13 >= 0 )
    {
      a7[1] = 0uLL;
      *(__int128 *)((char *)a7 + 56) = 0uLL;
    }
    lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_((__int64)v22);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  if ( v13 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(v11->Logger, 0x43u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    }
  }
  return (unsigned int)v13;
}
