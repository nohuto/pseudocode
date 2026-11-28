/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18002B370
 * Callers:
 *     HDXA_LetHandlerProcessCommandEx @ 0x18002AA20 (HDXA_LetHandlerProcessCommandEx.c)
 * Callees:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18002A864 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18002CB54 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18002E3D8 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180039B70 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1801964A0 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18022091C (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802C4950 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     SHExecuteErrorMessageBox @ 0x180306180 (SHExecuteErrorMessageBox.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180585D28 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  bool v6; // zf
  unsigned int lpVerb_low; // r15d
  const WCHAR *Verb; // rax
  struct IDataObject *v10; // rcx
  __int64 v11; // rax
  HWND hwnd; // r15
  __int64 v13; // r8
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h]
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v17[264]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&v16.cbSize = 104LL;
  v4 = 0;
  memset_0(&v16.hwnd, 0, 0x60uLL);
  hMem = 0LL;
  v5 = ICI2ICIX(a2, &v16, &hMem);
  if ( v5 >= 0 )
  {
    v6 = ((unsigned __int64)v16.lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0;
    *((_QWORD *)this + 28) = a2->hwnd;
    *((_DWORD *)this + 54) = a2->fMask;
    if ( v6 )
    {
      lpVerb_low = LOWORD(v16.lpVerb);
      Verb = CRegistryVerbsContextMenu::_GetVerb((CRegistryVerbsContextMenu *)((char *)this - 8), LOWORD(v16.lpVerb));
      if ( Verb )
      {
        v16.lpVerbW = Verb;
        goto LABEL_5;
      }
    }
    else if ( v16.lpVerbW )
    {
      lpVerb_low = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v16.lpVerbW);
      if ( lpVerb_low != -1 )
      {
LABEL_5:
        v5 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v16, lpVerb_low);
        if ( v5 >= 0 )
        {
          if ( (a2->fMask & 0x4000000) != 0
            && !CRegistryVerbsContextMenu::_IsValuePresent(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  lpVerb_low,
                  L"ProgrammaticAccessOnly") )
          {
            CRegistryVerbsContextMenu::_AddToRecentDocs((CRegistryVerbsContextMenu *)((char *)this - 8), lpVerb_low);
          }
          goto LABEL_10;
        }
        if ( v5 != -2147023673 && v5 != -2144927744 && (a2->fMask & 0x400) == 0 )
        {
          v10 = (struct IDataObject *)*((_QWORD *)this + 12);
          if ( v10 )
          {
            DataObj_GetPath(v10, v17, 0x104u);
            v11 = -1LL;
            do
              ++v11;
            while ( v17[v11] );
            if ( v11 )
            {
              if ( v5 != -2147020338 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 248)
                  || !(unsigned int)IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)) )
                {
                  v4 = 1;
                }
                v13 = (unsigned int)v5;
                goto LABEL_32;
              }
              v15 = 0;
              if ( (int)MaybeShowActivationErrorPopupIfCritical(2147946958LL) < 0 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 248)
                  || !(unsigned int)IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)) )
                {
                  v4 = 1;
                }
                v13 = 2147946958LL;
LABEL_32:
                SHExecuteErrorMessageBox(v4, hwnd, v13, 0LL, v17);
              }
            }
          }
        }
LABEL_10:
        LocalFree(hMem);
        return (unsigned int)v5;
      }
    }
    v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v16);
    goto LABEL_10;
  }
  return (unsigned int)v5;
}
