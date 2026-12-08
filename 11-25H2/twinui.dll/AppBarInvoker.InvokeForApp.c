/*
 * XREFs of ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppBarInvoker::InvokeForApp(AppBarInvoker *this, struct IImmersiveApplication *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 4);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 6, (struct IUnknown *)a2);
  v4 = AppBarInvoker::FireEvent((__int64)this - 32, 1, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
