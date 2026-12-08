/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateBitmapFromIcon
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(void *a1, IUnknown *a2, __int64 a3, int a4, LPWSTR *a5)
{
  int v8; // ebp
  LPWSTR v9; // rdi
  LPWSTR v10; // r15
  PCWSTR *v11; // rbx
  const WCHAR *v12; // rax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v17; // r8
  struct tagSIZE v19; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-50h] BYREF

  v19 = (struct tagSIZE)a1;
  *a5 = 0LL;
  pszIconFile = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, (void **)&pszIconFile);
  if ( v8 >= 0 )
  {
    v9 = pszIconFile;
    v10 = pszIconFile + 36;
    ((void (__fastcall *)(IUnknown *, LPWSTR))a2->lpVtbl[3].QueryInterface)(a2, pszIconFile + 36);
    ((void (__fastcall *)(IUnknown *, LPWSTR))a2->lpVtbl[2].QueryInterface)(a2, v9 + 28);
    ((void (__fastcall *)(IUnknown *, __int64, LPWSTR))a2->lpVtbl[1].Release)(a2, a3, v9 + 24);
    v11 = (PCWSTR *)(v9 + 20);
    if ( ((int (__fastcall *)(IUnknown *, __int64, LPWSTR))a2->lpVtbl[1].QueryInterface)(a2, a3, v9 + 20) >= 0 )
    {
      *(_DWORD *)v9 = -1441927155;
      if ( StrChrW(*v11, 0x26u) )
      {
        v12 = *v11;
      }
      else
      {
        v12 = v9 + 16;
        v9[16] = 38;
      }
      *((_QWORD *)v9 + 1) = v12;
      *((_DWORD *)v9 + 1) = lstrlenW(v12);
    }
    if ( a4 == 1 || _((_QWORD *)v9 + 7, &UICID_DefaultVerb) )
    {
      pszIconFile = 0LL;
      if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, LPWSTR *))a2->lpVtbl[1].AddRef)(a2, a3, &pszIconFile) )
      {
        if ( (*(_BYTE *)v10 & 0x10) != 0
          && (*(_QWORD *)(*(_QWORD *)&v19 + 128LL) || (int)LoadShield((HBITMAP *)(*(_QWORD *)&v19 + 128LL)) >= 0) )
        {
          *((_QWORD *)v9 + 3) = *(_QWORD *)(*(_QWORD *)&v19 + 128LL);
        }
      }
      else
      {
        v13 = *(_DWORD *)v10;
        v14 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, (v13 & 0x10) != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          v19.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15) + 56);
          v19.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v19.cx) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v17, &v19, (_QWORD *)v9 + 3);
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
    }
    *((_QWORD *)v9 + 2) = a2;
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
