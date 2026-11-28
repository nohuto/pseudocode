/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1800CFA40
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1800CFFBC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18030D3A0 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18046F56C (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D0390 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, _QWORD *Src, __int64 *a3, BOOL *a4)
{
  unsigned int v4; // ebx
  __int64 *v5; // rsi
  BOOL *v6; // r12
  int v9; // r14d
  unsigned int v10; // r13d
  _QWORD *ItemPtr; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rax
  BOOL v14; // eax
  int v15; // eax
  size_t v16; // r8
  CRegistryVerbsContextMenu *v17; // rcx
  __int64 (__fastcall *v18)(CRegistryVerbsContextMenu *__hidden, struct _CMINVOKECOMMANDINFO *); // rax
  int v19; // eax
  struct _CMINVOKECOMMANDINFO v21; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+90h] [rbp-68h] BYREF
  __int64 v23; // [rsp+98h] [rbp-60h] BYREF

  v4 = 0;
  v5 = &v23;
  v23 = 0LL;
  v6 = (BOOL *)&v22;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  *v6 = 0;
  v9 = 0;
  *v5 = Src[2];
  v10 = *((_DWORD *)Src + 1);
  while ( v9 < *(_DWORD *)hdsa )
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v9);
    v12 = v10;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v12 = v10 & 0xFBFFFFFF;
    *((_DWORD *)Src + 1) = v12;
    v13 = *(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( !v13 )
      v13 = *(_QWORD *)((char *)ItemPtr + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v14 = v13 && (v12 & 0x4000000) != 0;
    *v6 = v14;
    if ( Src[2] < 0x10000uLL )
    {
      if ( *v5 >= (unsigned __int64)*((unsigned int *)ItemPtr + 2)
        && *v5 < (unsigned __int64)*((unsigned int *)ItemPtr + 3) )
      {
        memset_0(&v21, 0, 0x68uLL);
        v16 = 104LL;
        if ( *(_DWORD *)Src <= 0x68u )
          v16 = *(unsigned int *)Src;
        memcpy_0(&v21, Src, v16);
        v17 = (CRegistryVerbsContextMenu *)*ItemPtr;
        v21.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)ItemPtr + 4));
        v21.cbSize = 104;
        v18 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *__hidden, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v17 + 32LL);
        if ( v18 == CRegistryVerbsContextMenu::InvokeCommand )
          v19 = CRegistryVerbsContextMenu::InvokeCommand(v17, &v21);
        else
          v19 = v18(v17, &v21);
        v4 = v19;
        if ( v19 >= 0 )
        {
LABEL_27:
          *v5 = 49150LL;
          return v4;
        }
        return v4;
      }
    }
    else if ( (ItemPtr[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*ItemPtr + 32LL))(*ItemPtr, Src);
      v4 = v15;
      if ( v15 >= 0 )
        goto LABEL_27;
      if ( v15 == -2147023673 || v15 == -2147023436 )
        return v4;
    }
    ++v9;
  }
  return v4;
}
