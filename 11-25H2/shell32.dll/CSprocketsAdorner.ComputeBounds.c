/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z
 *     ?IndexForSize@@YAKKH@Z
 *     ?SnapIconSize96@@YAKK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  bool v14; // cc
  __int64 v15; // rcx
  char *v16; // rdx
  int v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // r9d
  _DWORD *v21; // r10
  _DWORD *v22; // r11
  int v23; // r8d
  int v24; // ecx
  int v25; // eax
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
    v8 = IndexForSize(a3->right - a3->left);
    v9 = v8;
    *((_DWORD *)this + 28) = v8;
    v10 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    v11 = 177 - v10;
    if ( 177 - v10 < 0 )
    {
      v11 = v10 - 177;
    }
    v12 = v10 - 133;
    v13 = 133 - v10;
    if ( v13 < 0 )
    {
      v13 = v12;
    }
    v14 = v13 < v11;
    v15 = 3 * v9;
    if ( v14 )
    {
      v16 = (char *)&unk_1806A3940;
      v17 = 193;
    }
    else
    {
      v16 = (char *)&unk_1806A39C0;
      v17 = 194;
    }
    *((_DWORD *)this + 14) = v17;
    *((_QWORD *)this + 15) = &v16[8 * v15];
    v18 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v18;
    v19 = SnapIconSize96(v18);
    v23 = 256;
    if ( v19 < 0x100 )
    {
      v23 = v19;
    }
    *((_DWORD *)this + 26) = v23;
    v24 = a3->bottom - a3->top;
    if ( v24 >= v20 * *v22 / v23 )
    {
      v25 = *v21 * v20 / v23;
    }
    else
    {
      v25 = *v21 * v24 / *v22;
    }
    a2->bottom = a2->top + v25;
    a2->right = a3->right + a2->left - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
