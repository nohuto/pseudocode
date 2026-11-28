/*
 * XREFs of ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18026AB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180228994 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::InvokeCommand(
        CContextMenuExtensionImpl *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v2; // rax
  const struct ICIVERBTOIDMAP *v5; // rax
  __int64 result; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v7 = 0;
  v5 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(v2 + 96))(this);
  result = SHMapICIVerbToCmdID(a2, v5, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, _QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)this + 72LL))(
             this,
             v7,
             a2);
  return result;
}
