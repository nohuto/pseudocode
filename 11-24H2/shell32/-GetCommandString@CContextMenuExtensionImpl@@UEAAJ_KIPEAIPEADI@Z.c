/*
 * XREFs of ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x18026C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801197E8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18012E2B4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802706AC (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CContextMenuExtensionImpl::GetCommandString(
        CContextMenuExtensionImpl *this,
        const WCHAR *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // edi
  unsigned int v7; // ebx
  const struct ICIVERBTOIDMAP *v10; // rax
  const struct ICIVERBTOIDMAP *v11; // rax
  const struct ICIVERBTOIDMAP *v12; // rax

  v6 = 0;
  v7 = a3;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_9:
      v11 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                             this,
                                             a2,
                                             a3,
                                             a4);
      return SHMapCmdIDToHelpText((unsigned __int64)a2, v7, g_hinst, v11, a5, a6);
    }
    if ( (_DWORD)a3 == 2 )
    {
LABEL_8:
      v10 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                             this,
                                             a2,
                                             a3,
                                             a4);
      LOBYTE(v6) = _CmdIDToMap(a2, v7 & 4, v10) == 0LL;
      return v6;
    }
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 != 6 )
          return -2147467263;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v12 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                         this,
                                         a2,
                                         a3,
                                         a4);
  return SHMapCmdIDToVerb(a2, v7, v12, a5, a6);
}
