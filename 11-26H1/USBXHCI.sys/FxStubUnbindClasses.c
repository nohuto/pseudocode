/*
 * XREFs of ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z
 * Callers:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall
 *     FxGetNextClassBindInfo
 */

void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  _QWORD *v1; // rcx
  unsigned int *v2; // rdi
  unsigned int *NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  if ( off_1400708B8 != &__KMDF_CLASS_BIND_START )
  {
    v1 = &Ucx_BIND_INFO;
    v2 = (unsigned int *)((char *)off_1400708B8 + 120);
    if ( *(_DWORD *)off_1400708B8 != 120 )
    {
      v2 = (unsigned int *)((char *)off_1400708B8 + 80);
    }
    while ( 1 )
    {
      NextClassBindInfo = (unsigned int *)FxGetNextClassBindInfo(v1, (unsigned __int64)v2);
      v4 = NextClassBindInfo;
      if ( !NextClassBindInfo )
      {
        break;
      }
      if ( NextClassBindInfo >= v2 )
      {
        return;
      }
      v5 = (void (__fastcall *)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *))*((_QWORD *)NextClassBindInfo + 8);
      if ( v5 )
      {
        v5(WdfVersionUnbindClass, &unk_140070740, WdfDriverGlobals, v4);
      }
      else
      {
        WdfVersionUnbindClass((__int64)&unk_140070740, (__int64)WdfDriverGlobals, (__int64)v4);
      }
      v1 = (_QWORD *)((char *)v4 + *v4);
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
}
