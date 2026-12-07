/*
 * XREFs of SleepstudyHelper_RegisterComponentEx
 * Callers:
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_RegisterComponentEx(
        SS_LIBRARY__ *InitializeHandle,
        _GUID *ParentGuid,
        _GUID *ComponentGuid,
        _UNICODE_STRING *FriendlyName,
        SS_COMPONENT__ **Handle)
{
  _GUID v5; // xmm1
  _GUID v7; // [rsp+30h] [rbp-28h] BYREF
  _GUID v8; // [rsp+40h] [rbp-18h] BYREF

  if ( !SleepstudyHelperRoutineBlock.RegisterComponentEx )
  {
    return -1073741637;
  }
  v5 = *ParentGuid;
  v7 = *ComponentGuid;
  v8 = v5;
  return ((int (__fastcall *)(SS_LIBRARY__ *, _GUID *__struct_ptr, _GUID *__struct_ptr, _UNICODE_STRING *, SS_COMPONENT__ **))SleepstudyHelperRoutineBlock.RegisterComponentEx)(
           InitializeHandle,
           &v8,
           &v7,
           FriendlyName,
           Handle);
}
