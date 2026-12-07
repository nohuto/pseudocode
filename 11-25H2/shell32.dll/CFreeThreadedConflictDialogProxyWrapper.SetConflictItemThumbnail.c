/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_
 *     CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___
 *     ResultFromKnownLastError
 *     WPP_SF_
 *     WPP_SF_Dd
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        UINT a3,
        void *a4)
{
  _UNKNOWN **v8; // r10
  void *v9; // rdi
  int Error; // ebx
  UINT flags[2]; // [rsp+20h] [rbp-88h]
  int v13; // [rsp+30h] [rbp-78h] BYREF
  HANDLE v14; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+58h] [rbp-50h] BYREF
  UINT v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      a2,
      a3);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      WPP_SF_((__int64)v8[2], 0x45u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
    }
    v14 = CopyImage(a4, 0, 0, 0, 0x2000u);
    v9 = v14;
    if ( v14 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v13 = *(_DWORD *)(a1 + 40);
      lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_(
        (__int64)v15,
        &v13,
        &v16,
        &v17,
        &v14);
      Error = CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___(
                *(_QWORD *)(a1 + 32),
                (__int64)v15);
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
      DeleteObject(v9);
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
  {
    flags[0] = a3;
    WPP_SF_Dd((__int64)v8[2], 0x47u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2, *(_QWORD *)flags);
  }
  return (unsigned int)Error;
}
