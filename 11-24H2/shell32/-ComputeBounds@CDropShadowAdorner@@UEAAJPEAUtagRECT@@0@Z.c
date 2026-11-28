/*
 * XREFs of ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE5B0
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE4A0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800EE714 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800EE7E4 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDropShadowAdorner::ComputeBounds(CDropShadowAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int v6; // edx
  int v7; // r14d
  int v8; // r9d
  int v9; // r8d
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 result; // rax
  int yBottom; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+40h] [rbp-20h]
  int v19; // [rsp+44h] [rbp-1Ch]
  int v20; // [rsp+48h] [rbp-18h]
  int v21; // [rsp+4Ch] [rbp-14h]
  WCHAR pszPath[2]; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+54h] [rbp-Ch]

  v6 = a2->right - a2->left;
  if ( v6 < 16 || a2->bottom - a2->top < 16 )
  {
    FitContentIntoBounds(a2, a3);
    v7 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  else
  {
    v7 = CDropShadowAdorner::_SelectShadowTemplate(this, v6);
    if ( v7 >= 0 )
    {
      v8 = a2->right - *((_DWORD *)this + 17);
      v9 = a2->top + *((_DWORD *)this + 16);
      v10 = a2->left + *((_DWORD *)this + 15);
      yBottom = a2->bottom - *((_DWORD *)this + 18);
      rc = 0LL;
      SetRect(&rc, v10, v9, v8, yBottom);
      v11 = a3->right - a3->left;
      v18 = 0;
      v19 = 0;
      v12 = a3->bottom - a3->top;
      v13 = rc.right - rc.left;
      v20 = v11;
      v21 = v12;
      if ( v11 < rc.right - rc.left )
        v13 = v11;
      *(_DWORD *)pszPath = v13;
      v14 = rc.bottom - rc.top;
      if ( v12 < rc.bottom - rc.top )
        v14 = v12;
      v23 = v14;
      CalculateAspectRatio(pszPath);
      SetRect(a3, rc.left, rc.top, rc.left + v20, rc.top + v21);
      a2->right = *((_DWORD *)this + 17) + a3->right;
      a2->bottom = a3->bottom + *((_DWORD *)this + 18);
    }
  }
  result = (unsigned int)v7;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
