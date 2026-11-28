/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804545CC
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804550B8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801AF280 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(void *a1, __int64 a2, __int64 a3, int a4, LPWSTR *a5)
{
  int v8; // ebp
  LPWSTR v9; // rdi
  LPWSTR v10; // r15
  PCWSTR *v11; // rbx
  const WCHAR *v12; // rax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v21; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-50h] BYREF

  v21 = a1;
  *a5 = 0LL;
  pszIconFile = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, (void **)&pszIconFile);
  if ( v8 >= 0 )
  {
    v9 = pszIconFile;
    v10 = pszIconFile + 36;
    (*(void (__fastcall **)(__int64, LPWSTR))(*(_QWORD *)a2 + 72LL))(a2, pszIconFile + 36);
    (*(void (__fastcall **)(__int64, LPWSTR))(*(_QWORD *)a2 + 48LL))(a2, v9 + 28);
    (*(void (__fastcall **)(__int64, __int64, LPWSTR))(*(_QWORD *)a2 + 40LL))(a2, a3, v9 + 24);
    v11 = (PCWSTR *)(v9 + 20);
    if ( (*(int (__fastcall **)(__int64, __int64, LPWSTR))(*(_QWORD *)a2 + 24LL))(a2, a3, v9 + 20) >= 0 )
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
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)a2 + 32LL))(a2, a3, &pszIconFile) )
      {
        if ( (*(_BYTE *)v10 & 0x10) != 0 && (*((_QWORD *)v21 + 16) || (int)LoadShield((HBITMAP *)v21 + 16) >= 0) )
          *((_QWORD *)v9 + 3) = *((_QWORD *)v21 + 16);
      }
      else
      {
        v13 = *(_DWORD *)v10;
        v14 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, (v13 & 0x10) != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v21) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
          HIDWORD(v21) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v21, v18) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v19, (LONG *)&v21, (_QWORD *)v9 + 3);
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
    }
    *((_QWORD *)v9 + 2) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
