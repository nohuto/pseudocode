/*
 * XREFs of ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031978C
 * Callers:
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180317F0C (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319564 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall ViewEqualsViewSettings_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  BOOL v5; // ebx
  void *v6; // rcx
  int v7; // eax
  void *v8; // rcx
  void *v9; // rdi
  struct IFolderView2Vtbl *v10; // rax
  int v11; // eax
  void *v12; // r14
  int v13; // esi
  int v14; // r10d
  _DWORD *v15; // r9
  int v16; // r10d
  __int64 v17; // r11
  LPVOID v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v21 = 0;
  v5 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))lpVtbl->GetSortColumnCount)(a1, &v21) >= 0 )
  {
    if ( v21 )
    {
      v19 = 0LL;
      v22 = 0LL;
      if ( (int)ULongLongMult((int)v21, 0x18uLL, &v22) >= 0 && (int)CTCoAllocPolicy::Alloc(v6, 1, v22, &v19) >= 0 )
      {
        pv = 0LL;
        v22 = 0LL;
        v7 = ULongLongMult((int)v21, 0x18uLL, &v22);
        v9 = v19;
        if ( v7 >= 0 && (int)CTCoAllocPolicy::Alloc(v8, 1, v22, &pv) >= 0 )
        {
          v10 = a1->lpVtbl;
          LODWORD(v22) = 0;
          v11 = ((__int64 (__fastcall *)(struct IFolderView2 *, void *, _QWORD))v10->GetSortColumns)(a1, v9, v21);
          v12 = pv;
          if ( v11 >= 0
            && (*(int (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD, unsigned __int64 *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 pv,
                 v21,
                 &v22) >= 0 )
          {
            v13 = v21;
            if ( (_DWORD)v22 == v21 )
            {
              v14 = 0;
              do
              {
                if ( v14 >= v13 )
                  break;
                v5 = (unsigned int)operator==((__int64)v9 + 24 * v14, (__int64)v12 + 24 * v14)
                  && *v15 == *(_DWORD *)((char *)v15 + v17);
                v14 = v16 + 1;
              }
              while ( v5 );
            }
            else
            {
              v5 = 0;
            }
          }
          CoTaskMemFree(v12);
        }
        CoTaskMemFree(v9);
      }
    }
  }
  return v5;
}
