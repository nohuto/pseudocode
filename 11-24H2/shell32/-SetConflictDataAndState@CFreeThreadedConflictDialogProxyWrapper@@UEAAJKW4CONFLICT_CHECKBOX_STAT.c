/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x18049DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180498794 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x180498A9C (CSafeElementProxy--InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___.c)
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_ @ 0x180499354 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--__lambda_ce920666c0d988bec68fdd67e1f7364d_.c)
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
  _UNKNOWN **v11; // rcx
  __int64 v12; // rbx
  int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-D1h]
  __int128 v16; // [rsp+30h] [rbp-C1h]
  __int128 v17; // [rsp+40h] [rbp-B1h]
  __int128 v18; // [rsp+50h] [rbp-A1h]
  __int128 v19; // [rsp+60h] [rbp-91h]
  __int64 v20; // [rsp+70h] [rbp-81h] BYREF
  __int64 v21; // [rsp+78h] [rbp-79h] BYREF
  _DWORD v22[2]; // [rsp+80h] [rbp-71h] BYREF
  __int128 v23; // [rsp+88h] [rbp-69h]
  __int128 v24; // [rsp+98h] [rbp-59h]
  __int128 v25; // [rsp+A8h] [rbp-49h]
  __int128 v26; // [rsp+B8h] [rbp-39h]
  __int128 v27; // [rsp+C8h] [rbp-29h]
  int v28; // [rsp+D8h] [rbp-19h]
  int v29; // [rsp+DCh] [rbp-15h]
  __int64 v30; // [rsp+E0h] [rbp-11h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-9h] BYREF

  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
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
  CreateMarshaledInterface<IShellItem>(&v21, a5);
  CreateMarshaledInterface<IShellItem>(&v20, a6);
  if ( v21 && (v12 = v20) != 0 )
  {
    v22[0] = *(_DWORD *)(a1 + 40);
    v23 = v15;
    v22[1] = a2;
    v28 = a3;
    v24 = v16;
    v29 = a4;
    v30 = v21;
    v25 = v17;
    v26 = v18;
    v27 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
    v31 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    v13 = CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v22);
    if ( v13 >= 0 )
    {
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      *((_QWORD *)a7 + 7) = 0LL;
      *((_QWORD *)a7 + 8) = 0LL;
    }
    lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_((__int64)v22);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( v13 < 0 )
  {
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_16:
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v11[2], 0x43u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
  }
  return (unsigned int)v13;
}
