/*
 * XREFs of ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x18013A484
 * Callers:
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18012F940 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x18013A400 (-MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z.c)
 *     ?RequestResize@CEditElement@@UEAAJXZ @ 0x18036DFA0 (-RequestResize@CEditElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HWNDFloat::SyncRect(HWNDFloat *this, __int64 a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // rax
  RECT v8; // xmm0
  const struct tagRECT *BorderThickness; // rax
  const struct tagRECT *Padding; // rax
  int v11; // r8d
  int v12; // r10d
  int v13; // edx
  int v14; // r9d
  bool v15; // al
  __int128 v16; // xmm1
  int v17; // edi
  HWND Parent; // rax
  HWND Focus; // rax
  struct DirectUI::Value *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  int X[4]; // [rsp+50h] [rbp-30h] BYREF
  RECT rc; // [rsp+60h] [rbp-20h] BYREF

  rc = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, &rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 27), 0LL, 0, 0, 0, 0, 0x16u);
    v8 = rc;
    *((RECT *)this + 15) = rc;
    *((RECT *)this + 16) = v8;
  }
  else if ( DirectUI::Element::GetParent(this) )
  {
    v20[0] = 0LL;
    *(RECT *)X = rc;
    BorderThickness = DirectUI::Element::GetBorderThickness(this, v20);
    X[0] += BorderThickness->left;
    X[1] += BorderThickness->top;
    X[2] -= BorderThickness->right;
    X[3] -= BorderThickness->bottom;
    DirectUI::Value::Release(v20[0]);
    Padding = DirectUI::Element::GetPadding(this, v20);
    X[0] += Padding->left;
    X[1] += Padding->top;
    X[2] -= Padding->right;
    X[3] -= Padding->bottom;
    DirectUI::Value::Release(v20[0]);
    if ( (!EqualRect(&rc, (const RECT *)this + 15) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && DirectUI::Element::GetVisible(this) )
    {
      (*(void (__fastcall **)(HWNDFloat *, int *))(*(_QWORD *)this + 384LL))(this, X);
      v11 = X[3];
      v12 = X[1];
      v13 = X[2];
      v14 = X[0];
      v15 = X[3] - X[1] == *((_DWORD *)this + 67) - *((_DWORD *)this + 65)
         && X[2] - X[0] == *((_DWORD *)this + 66) - *((_DWORD *)this + 64);
      v16 = *(_OWORD *)X;
      v17 = v15 + 16;
      *((RECT *)this + 15) = rc;
      if ( v13 < v14 )
        v13 = v14;
      *((_OWORD *)this + 16) = v16;
      if ( v11 < v12 )
        v11 = v12;
      X[2] = v13;
      X[3] = v11;
      if ( GetFocus() != *((HWND *)this + 27) )
      {
        Focus = GetFocus();
        if ( !IsChild(*((HWND *)this + 27), Focus) && !a4 )
          v17 |= 4u;
      }
      if ( (v17 & 1) == 0 )
        SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v17 | 2);
      SetWindowPos(*((HWND *)this + 27), *((HWND *)this + 38), X[0], X[1], X[2] - X[0], X[3] - X[1], v17 | 0x2100);
      Parent = GetParent(*((HWND *)this + 27));
      RedrawWindow(Parent, 0LL, 0LL, 0x101u);
    }
  }
}
