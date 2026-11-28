/*
 * XREFs of ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18026B420
 * Callers:
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F2260 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::QueryContextMenu(
        CContextMenuExtensionImpl *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  UINT v10; // ebx
  unsigned __int16 v11; // ax
  HMENU v12; // rax
  HMENU v13; // r14
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-48h] BYREF

  v10 = a4;
  v11 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 80LL))(this);
  v12 = SHLoadPopupMenu(g_hinst, v11);
  v13 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(CContextMenuExtensionImpl *, HMENU, _QWORD))(*(_QWORD *)this + 64LL))(this, v12, a6);
    LOWORD(v10) = Shell_MergeMenus(a2, v13, a3, v10, uIDAdjustMax, 6u);
    DestroyMenu(v13);
    v14 = *(_QWORD *)this;
    v16 = 0;
    if ( (*(unsigned int (__fastcall **)(CContextMenuExtensionImpl *, int *))(v14 + 88))(this, &v16) )
      SetMenuDefaultItem(a2, a4 + v16, 0);
  }
  return (unsigned __int16)(v10 - a4);
}
