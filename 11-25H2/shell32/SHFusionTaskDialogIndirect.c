/*
 * XREFs of SHFusionTaskDialogIndirect @ 0x18058C2D0
 * Callers:
 *     ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x180248398 (-LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x180262670 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int Error; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall *v9)(__int64, __int64, __int64, _QWORD); // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  ulCookie[0] = 0LL;
  if ( SHActivateContext(ulCookie) || (Error = ResultFromLastError(), Error >= 0) )
  {
    v9 = 0LL;
    GetProcFromComCtl32((__int64 *)va, "TaskDialogIndirect");
    if ( v9 || (Error = ResultFromLastError(), Error >= 0) )
      Error = v9(a1, a2, a3, 0LL);
    SHDeactivateContext(ulCookie[0]);
  }
  return (unsigned int)Error;
}
