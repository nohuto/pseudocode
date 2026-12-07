/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _lambda_b8de49fb1a0219899ddbc60408545867_::_lambda_b8de49fb1a0219899ddbc60408545867_
 *     CSafeElementProxy::InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___
 *     WPP_SF_Dd
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(__int64 a1, int a2, int a3)
{
  unsigned __int8 v6; // r14
  char v7; // bl
  _UNKNOWN **v8; // r10
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v14[4]; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+A0h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v6 = a2;
  v7 = a2;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x48u,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      a2,
      a3);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( (v6 & (unsigned __int8)(a2 - 1) & 3) == 0 && (v7 & 3) != 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v13 = *(_DWORD *)(a1 + 32);
    lambda_b8de49fb1a0219899ddbc60408545867_::_lambda_b8de49fb1a0219899ddbc60408545867_(v14, &v13, &v15, &v16);
    v9 = CSafeElementProxy::InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___(*(_QWORD *)(a1 + 24), (__int64)v14);
    if ( v9 >= 0 )
    {
      return (unsigned int)v9;
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
  {
    LODWORD(v11) = a3;
    WPP_SF_Dd((__int64)v8[2], 0x4Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2, v11);
  }
  return (unsigned int)v9;
}
