/*
 * XREFs of ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x1805777E0
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180578030 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::_PaintButton3D(
        CMenuToolbarBase *this,
        HDC a2,
        int a3,
        const struct tagRECT *a4,
        __int16 a5)
{
  __int64 v5; // rax
  WPARAM v7; // rbx
  HWND v10; // rcx
  HWND v11; // rbp
  int v12; // r12d
  unsigned int ButtonCmd; // eax
  BOOL v14; // ebp
  unsigned int v15; // r13d
  HWND *v16; // r15
  __int64 v17; // rcx
  CMenuToolbarBase *v18; // rdx
  LONG left; // edx
  BOOL v20; // ebp
  __int64 v21; // rax
  __int64 v22; // rcx
  HWND v23; // rbx
  int v24; // eax
  __int16 v25; // ax
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-78h]
  HGDIOBJ h; // [rsp+28h] [rbp-70h]
  tagRECT Rect; // [rsp+30h] [rbp-68h] BYREF

  v5 = *((_QWORD *)this + 5);
  v7 = a3;
  if ( (*(_DWORD *)(v5 + 336) & 0x200000) != 0 && !*(_DWORD *)(*(_QWORD *)(v5 + 280) + 108LL) )
  {
    v10 = (HWND)*((_QWORD *)this + 2);
    Rect = 0LL;
    GetClientRect(v10, &Rect);
    h = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 72LL));
    MoveToEx(a2, a4->left, a4->top, 0LL);
    LineTo(a2, a4->left, a4->bottom);
    if ( (a5 & 0x400) == 0 )
    {
      SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 80LL));
      MoveToEx(a2, a4->right - 1, a4->top, 0LL);
      LineTo(a2, a4->right - 1, a4->bottom);
      v11 = (HWND)*((_QWORD *)this + 2);
      v12 = SendMessageW(v11, 0x419u, v7, 0LL);
      if ( v12 == -1 )
        v12 = SendMessageW(v11, 0x418u, 0LL, 0LL) - 1;
      if ( v12 >= 0 )
      {
        v27 = SendMessageW(v11, 0x418u, 0LL, 0LL);
        ButtonCmd = GetButtonCmd(v11, v12 + 1);
        v14 = 0;
        v15 = ButtonCmd;
        v16 = (HWND *)this;
        if ( v12 + 1 < v27 )
        {
          if ( a4->bottom == Rect.bottom )
            v14 = *(_QWORD *)(*((_QWORD *)this + 5) + 224LL) == (_QWORD)this;
        }
        else
        {
          v17 = *((_QWORD *)this + 5);
          v18 = *(CMenuToolbarBase **)(v17 + 224);
          if ( v18 == this || (*((_DWORD *)v18 + 30) & 0x10000) != 0 )
          {
            v14 = 1;
          }
          else
          {
            v16 = *(HWND **)(v17 + 224);
            v15 = GetButtonCmd(v16[2], 0);
          }
        }
        if ( (((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0) & (((*((__int64 (__fastcall **)(HWND *, _QWORD))*v16
                                                                                  + 15))(
                                                                                   v16,
                                                                                   v15) & 0x400) != 0)) != 0
          || v14 )
        {
          left = a4->left + 1;
          if ( v12 == v27 - 1 )
            left = a4->left;
          MoveToEx(a2, left, a4->bottom - 1, 0LL);
          LineTo(a2, a4->right - 1, a4->bottom - 1);
        }
        v20 = 0;
        if ( v12 - 1 >= 0 )
        {
          v15 = GetButtonCmd(*((HWND *)this + 2), v12 - 1);
          v16 = (HWND *)this;
          if ( a4->top == Rect.top )
            v20 = *(_QWORD *)(*((_QWORD *)this + 5) + 216LL) == (_QWORD)this;
        }
        else
        {
          v21 = *((_QWORD *)this + 5);
          v22 = *(_QWORD *)(v21 + 216);
          if ( (CMenuToolbarBase *)v22 == this || (*(_DWORD *)(v22 + 120) & 0x10000) != 0 )
          {
            v20 = 1;
          }
          else
          {
            v23 = *(HWND *)(v22 + 16);
            v16 = *(HWND **)(v21 + 216);
            v24 = SendMessageW(v23, 0x418u, 0LL, 0LL);
            v15 = GetButtonCmd(v23, v24 - 1);
          }
        }
        v25 = (*((__int64 (__fastcall **)(HWND *, _QWORD))*v16 + 15))(v16, v15);
        v26 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v26 + 336) & 0x200000) != 0 && (v25 & 0x400) != 0 || v20 )
        {
          SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(v26 + 280) + 72LL));
          MoveToEx(a2, a4->left, a4->top, 0LL);
          LineTo(a2, a4->right - 1, a4->top);
        }
      }
    }
    SelectObject(a2, h);
  }
}
