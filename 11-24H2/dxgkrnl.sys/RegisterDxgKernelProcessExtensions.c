/*
 * XREFs of ?RegisterDxgKernelProcessExtensions@@YAJXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 RegisterDxgKernelProcessExtensions(void)
{
  __int64 result; // rax

  DxgExtensionInfo = 65555;
  DxgFunctionTable = NotifyProcessDefaultQosChangeCallback;
  *(&DxgExtensionInfo + 1) = 0x10000;
  *(&DxgExtensionInfo + 1) = &DxgFunctionTable;
  *(_QWORD *)&xmmword_14016B398 = &DxgHostTable;
  DxgExtensionRegistration = 0LL;
  *((_QWORD *)&xmmword_14016B398 + 1) = 0LL;
  result = ExRegisterExtension((__int64)&DxgExtensionRegistration, 65537LL, (__int64)&DxgExtensionInfo);
  if ( (int)result < 0 )
  {
    DxgExtensionRegistration = 0LL;
    WdLogSingleEntry1(3LL, (int)result);
    result = 0LL;
    WdLogGlobalForLineNumber = 4383;
  }
  return result;
}
