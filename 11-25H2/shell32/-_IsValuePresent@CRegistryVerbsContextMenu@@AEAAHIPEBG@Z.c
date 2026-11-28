/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800686D0
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D0390 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800D1B74 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D1E30 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D2D68 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D396C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1801688C8 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_IsValuePresent(HDSA *this, int a2, const unsigned __int16 *a3)
{
  _QWORD *ItemPtr; // rax
  struct _DSA *v7; // rcx
  HKEY *v8; // rax
  LSTATUS v9; // ecx
  int v10; // eax
  _QWORD *v12; // rax

  ItemPtr = DSA_GetItemPtr(this[18], a2);
  v7 = this[18];
  if ( !ItemPtr[1] )
  {
    v12 = DSA_GetItemPtr(v7, a2);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)*v12 + 48LL))(
            *v12,
            17760256LL,
            a3);
    if ( v10 < 0 )
      return v10 >= 0;
    goto LABEL_6;
  }
  v8 = (HKEY *)DSA_GetItemPtr(v7, a2);
  v9 = SHGetValueW(v8[1], 0LL, a3, 0LL, 0LL, 0LL);
  if ( !v9 )
  {
LABEL_6:
    v10 = 0;
    return v10 >= 0;
  }
  v10 = -2147024896;
  if ( v9 <= 0 )
    v10 = v9;
  return v10 >= 0;
}
