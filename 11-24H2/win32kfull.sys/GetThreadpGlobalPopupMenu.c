/*
 * XREFs of GetThreadpGlobalPopupMenu
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     xxxGetMenuBarInfo
 *     xxxMNDismissIfOffMenu
 * Callees:
 *     <none>
 */

__int64 __fastcall GetThreadpGlobalPopupMenu(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 656);
  result = 0LL;
  if ( v1 )
  {
    return *(_QWORD *)v1;
  }
  return result;
}
