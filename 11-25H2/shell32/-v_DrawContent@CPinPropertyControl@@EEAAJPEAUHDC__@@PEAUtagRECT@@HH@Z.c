/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801BA600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_Draw @ 0x18014B6AC (ImageList_Draw.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801BA7A4 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ImageList_GetIconSize @ 0x1801CE348 (ImageList_GetIconSize.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        struct IImageList **this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  struct _IMAGELIST *v11; // rcx
  __int64 v12; // rdx
  LONG left; // r9d
  unsigned int (__fastcall *v14)(struct IImageList *, int *, int *); // rax
  struct IImageList *v15; // rdi
  LONG v16; // eax
  int v17; // [rsp+30h] [rbp-10h] BYREF
  int cy; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = CPinPropertyControl::EnsureImageList((CPinPropertyControl *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( a5 )
  {
    v17 = 0;
    cy = 0;
    v14 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_18075DBD8;
    v15 = this[42];
    if ( qword_18075DBD8 == -1 )
    {
      GetProcFromComCtl32(&qword_18075DBD8, "ImageList_GetIconSize");
      v14 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_18075DBD8;
    }
    if ( !v14 || !v14(v15, &v17, &cy) )
    {
      v12 = 83LL;
      goto LABEL_21;
    }
    v16 = v17;
    a3->left = 0;
    a3->top = 0;
    a3->right = v16;
    a3->bottom = cy;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 328) )
    return 0LL;
  v11 = (struct _IMAGELIST *)this[42];
  if ( ((_DWORD)this[18] & 0x200) == 0 )
  {
    if ( !ImageList_Draw(v11, 0, a2, a3->left, a3->top, 0) )
    {
      v12 = 76LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v17 = 0;
  cy = 0;
  if ( ImageList_GetIconSize(v11, &v17, &cy) )
  {
    left = a3->left;
    if ( a3->left <= a3->right - v17 )
      left = a3->right - v17;
    if ( !ImageList_MirroredDraw(this[43], 0, a2, left, a3->top, 0) )
    {
      v12 = 72LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v12 = 70LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\pincontrol.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
