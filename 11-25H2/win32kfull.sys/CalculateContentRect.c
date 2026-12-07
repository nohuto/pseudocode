/*
 * XREFs of ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 * Callers:
 *     DwmChildRectChange
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     GetAppCompatFlags2
 *     GetWindowDpiLastNotify
 */

struct tagRECT *__fastcall CalculateContentRect(struct tagRECT *__return_ptr retstr, const struct tagWND *a2, int *a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  int v6; // r13d
  __int64 v7; // rcx
  unsigned int WindowDpiLastNotify; // edi
  int v9; // r12d
  int v10; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // esi
  unsigned int AppCompatFlags2; // r15d
  int v16; // edx
  int v17; // r8d
  int v18; // ebp
  int v19; // r14d
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  bool v23; // zf
  LONG bottom; // r9d
  LONG left; // edx
  LONG top; // ecx
  LONG v27; // ecx
  LONG right; // edi
  LONG v29; // r9d
  LONG v30; // esi
  _DWORD *v31; // r10
  LONG v32; // r8d
  LONG v33; // eax
  LONG v34; // ecx
  LONG v35; // r11d
  LONG v36; // eax
  LONG v37; // edx
  LONG v38; // r9d
  LONG v39; // eax
  LONG v40; // ecx
  LONG v41; // eax
  LONG v42; // r11d
  LONG v43; // eax
  LONG v44; // r10d
  int SystemMetricsForDpi; // eax
  __int64 v47; // rax

  v3 = *((_QWORD *)a2 + 5);
  *retstr = *(struct tagRECT *)(v3 + 88);
  if ( retstr->left < retstr->right && retstr->top < retstr->bottom )
  {
    v5 = *(_DWORD *)(v3 + 288);
    v6 = 0;
    v7 = v5 & 0xF;
    if ( (_DWORD)v7 == 3 )
    {
      WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v3 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
    }
    else if ( (v5 & 0xF) == 0
           && (v47 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 496LL)) != 0
           && (v7 = **(_QWORD **)(v47 + 8), (*(_DWORD *)(v7 + 64) & 1) != 0) )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      v7 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL);
      WindowDpiLastNotify = *(unsigned __int16 *)(v7 + 272);
    }
    v9 = *(_DWORD *)(v3 + 28);
    v10 = *(_DWORD *)(v3 + 24);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v7, a2);
    if ( CurrentThreadWin32Thread )
    {
      v12 = *CurrentThreadWin32Thread;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = *(unsigned int *)(v12 + 680);
    if ( (v10 & 1) != 0
      || (v10 & 0x20000) == 0
      && ((v9 & 0x40000) != 0 || (v9 & 0xC00000) == 0x400000
                              || (v9 & 0xC00000) == 0xC00000 && (unsigned int)v13 >= 0x400) )
    {
      v14 = v10 | 0x100;
    }
    else
    {
      v14 = v10 & 0xFFFFFEFF;
    }
    if ( (BYTE2(v9) & 0xC0) == 0xC0 )
    {
      v6 = -(int)RealGetSystemMetricsForDpi((v14 & 0x80u) != 0 ? 51 : 4, WindowDpiLastNotify);
    }
    AppCompatFlags2 = GetAppCompatFlags2(39168LL, v13);
    if ( (v14 & 0x100) != 0 )
    {
      v16 = 2;
    }
    else
    {
      v16 = (v14 & 0x20000) != 0;
    }
    v17 = v9 & 0xC00000;
    v18 = v16 + 1;
    if ( (v9 & 0xC00000) == 0 && (v14 & 1) == 0 )
    {
      v18 = v16;
    }
    if ( (AppCompatFlags2 & 0x10000000) != 0 || (AppCompatFlags2 & 0x20000000) != 0 )
    {
      v19 = 0;
    }
    else
    {
      SystemMetricsForDpi = RealGetSystemMetricsForDpi(92, WindowDpiLastNotify);
      v17 = v9 & 0xC00000;
      v19 = SystemMetricsForDpi;
    }
    if ( (v9 & 0x40000) != 0 || (v20 = v18, v19 > 0) && v17 == 12582912 && (AppCompatFlags2 & 0x30000000) == 0 )
    {
      v20 = v19 + v18 + GetResizeBorderWidthForDpiWithAppCompat2(WindowDpiLastNotify, AppCompatFlags2);
    }
    v21 = v20 + 2;
    if ( (v14 & 0x200) == 0 )
    {
      v21 = v20;
    }
    if ( v21 )
    {
      v22 = v21;
      v6 -= v21;
    }
    else
    {
      v22 = 0;
    }
    v23 = v21 == 0;
    bottom = retstr->bottom;
    left = retstr->left + v21;
    top = retstr->top;
    if ( v23 )
    {
      left = retstr->left;
    }
    retstr->right -= v22;
    v27 = top - v6;
    right = retstr->right;
    v29 = bottom - v22;
    retstr->top = v27;
    v30 = v27;
    retstr->bottom = v29;
    if ( a3 )
    {
      *a3 = v22;
    }
    v31 = (_DWORD *)*((_QWORD *)a2 + 5);
    v32 = v31[26];
    if ( v32 >= v31[28] || (v33 = v31[29], v31[27] >= v33) )
    {
      v32 = left;
    }
    else
    {
      v30 = v31[27];
      if ( left < v32 )
      {
        v32 = left;
      }
      if ( v27 < v30 )
      {
        v30 = v27;
      }
      v34 = v31[28];
      if ( v29 <= v33 )
      {
        v29 = v31[29];
      }
      retstr->bottom = v29;
      if ( right <= v34 )
      {
        right = v34;
      }
    }
    v35 = v31[22];
    v36 = v32;
    v37 = v31[24];
    if ( v32 <= v35 )
    {
      v36 = v31[22];
    }
    if ( v36 >= v37 )
    {
      v32 = v31[24];
    }
    else if ( v32 <= v35 )
    {
      v32 = v31[22];
    }
    v38 = v31[23];
    v39 = v30;
    v40 = v31[25];
    retstr->left = v32;
    if ( v30 <= v38 )
    {
      v39 = v38;
    }
    if ( v39 >= v40 )
    {
      v38 = v40;
    }
    else if ( v30 > v38 )
    {
      v38 = v30;
    }
    retstr->top = v38;
    v41 = v37;
    if ( right < v37 )
    {
      v41 = right;
    }
    if ( v41 <= v35 )
    {
      v37 = v35;
    }
    else if ( right < v37 )
    {
      v37 = right;
    }
    v42 = retstr->bottom;
    v43 = v40;
    v44 = v31[23];
    if ( v42 < v40 )
    {
      v43 = retstr->bottom;
    }
    if ( v43 <= v44 )
    {
      v40 = v44;
    }
    else if ( v42 < v40 )
    {
      v40 = retstr->bottom;
    }
    if ( v32 > v37 )
    {
      v37 = v32;
    }
    retstr->right = v37;
    if ( v38 > v40 )
    {
      v40 = v38;
    }
    retstr->bottom = v40;
  }
  return retstr;
}
