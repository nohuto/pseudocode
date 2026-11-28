/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804A9850
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___ @ 0x1804A41F0 (CSafeElementProxy--InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___.c)
 *     _lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_ @ 0x1804A46C8 (_lambda_39dab218442facafdc832f69bfd8c780_--_lambda_39dab218442facafdc832f69bfd8c780_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        int a3,
        void *a4)
{
  unsigned __int8 v5; // si
  _UNKNOWN **v8; // r10
  void *v9; // rdi
  int Error; // ebx
  int v12; // [rsp+30h] [rbp-78h] BYREF
  HANDLE v13; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-68h] BYREF
  int v15; // [rsp+58h] [rbp-50h] BYREF
  int v16; // [rsp+C0h] [rbp+18h] BYREF

  v16 = a3;
  v5 = a3;
  v15 = a2;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a4 && (v5 & (unsigned __int8)(v5 - 1) & 3) == 0 && (v5 & 3) != 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_((__int64)v8[2], 0x45u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
    v13 = CopyImage(a4, 0, 0, 0, 0x2000u);
    v9 = v13;
    if ( v13 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v12 = *(_DWORD *)(a1 + 40);
      lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_(
        (__int64)v14,
        &v12,
        &v15,
        &v16,
        &v13);
      Error = CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___(
                *(_QWORD *)(a1 + 32),
                (__int64)v14);
      if ( Error >= 0 )
        return (unsigned int)Error;
      DeleteObject(v9);
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_Dd((__int64)v8[2], 0x47u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2);
  return (unsigned int)Error;
}
