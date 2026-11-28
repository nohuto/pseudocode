/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1801078C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x1801080B8 (-SnapIconSize96@@YAKK@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1801080E4 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x1801092A4 (-IndexForSize@@YAKKH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  bool v15; // cc
  __int64 v16; // rcx
  char *v17; // rdx
  int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // r9d
  _DWORD *v22; // r10
  _DWORD *v23; // r11
  int v24; // r8d
  int v25; // ecx
  int v26; // eax
  __int64 result; // rax

  v3 = 0;
  *((_DWORD *)this + 66) = 0;
  v7 = a3->bottom - a3->top;
  if ( v7 <= 16 || v7 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = IndexForSize(a3->right - a3->left, v8);
    v10 = v9;
    *((_DWORD *)this + 28) = v9;
    v11 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    v12 = 177 - v11;
    if ( 177 - v11 < 0 )
      v12 = v11 - 177;
    v13 = v11 - 133;
    v14 = 133 - v11;
    if ( v14 < 0 )
      v14 = v13;
    v15 = v14 < v12;
    v16 = 3 * v10;
    if ( v15 )
    {
      v17 = (char *)&unk_1806A3940;
      v18 = 193;
    }
    else
    {
      v17 = (char *)&unk_1806A39C0;
      v18 = 194;
    }
    *((_DWORD *)this + 14) = v18;
    *((_QWORD *)this + 15) = &v17[8 * v16];
    v19 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v19;
    v20 = SnapIconSize96(v19);
    v24 = 256;
    if ( v20 < 0x100 )
      v24 = v20;
    *((_DWORD *)this + 26) = v24;
    v25 = a3->bottom - a3->top;
    if ( v25 >= v21 * *v23 / v24 )
      v26 = *v22 * v21 / v24;
    else
      v26 = *v22 * v25 / *v23;
    a2->bottom = a2->top + v26;
    a2->right = a3->right + a2->left - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
