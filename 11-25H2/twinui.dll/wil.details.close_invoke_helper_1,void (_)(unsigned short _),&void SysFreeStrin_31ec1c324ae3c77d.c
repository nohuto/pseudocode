/*
 * XREFs of ?close@?$close_invoke_helper@$00P6AXPEAG@Z$1?SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 * Callers:
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z
 * Callees:
 *     <none>
 */

void __fastcall wil::details::close_invoke_helper<1,void (*)(unsigned short *),&void SysFreeString(unsigned short *),unsigned short *>::close(
        OLECHAR *a1)
{
  SysFreeString(a1);
}
