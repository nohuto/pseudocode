/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804A9EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___ @ 0x1804A4340 (CSafeElementProxy--InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___.c)
 *     _lambda_b8de49fb1a0219899ddbc60408545867_::_lambda_b8de49fb1a0219899ddbc60408545867_ @ 0x1804A46F0 (_lambda_b8de49fb1a0219899ddbc60408545867_--_lambda_b8de49fb1a0219899ddbc60408545867_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(__int64 a1, int a2, int a3)
{
  unsigned __int8 v6; // r14
  char v7; // bl
  _UNKNOWN **v8; // r10
  int v9; // ebx
  int v11; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-50h] BYREF
  int v13; // [rsp+48h] [rbp-40h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v6 = a2;
  v7 = a2;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( (v6 & (unsigned __int8)(a2 - 1) & 3) == 0 && (v7 & 3) != 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v11 = *(_DWORD *)(a1 + 32);
    lambda_b8de49fb1a0219899ddbc60408545867_::_lambda_b8de49fb1a0219899ddbc60408545867_(v12, &v11, &v13, &v14);
    v9 = CSafeElementProxy::InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___(*(_QWORD *)(a1 + 24), (__int64)v12);
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_Dd((__int64)v8[2], 0x4Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2);
  return (unsigned int)v9;
}
