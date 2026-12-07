/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_Draw
 *     ImageList_GetIconSize
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        CPinPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  struct _IMAGELIST *v11; // rcx
  __int64 v12; // rdx
  __int64 left; // r9
  int v14; // eax
  unsigned int (__fastcall *v15)(__int64, int *, int *); // rax
  __int64 v16; // rdi
  LONG v17; // eax
  __int64 y; // [rsp+20h] [rbp-20h]
  __int64 v19; // [rsp+28h] [rbp-18h]
  int v20; // [rsp+30h] [rbp-10h] BYREF
  int cy; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = CPinPropertyControl::EnsureImageList(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( a5 )
  {
    v20 = 0;
    cy = 0;
    v15 = (unsigned int (__fastcall *)(__int64, int *, int *))qword_1807429E8;
    v16 = *((_QWORD *)this + 42);
    if ( qword_1807429E8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807429E8, "ImageList_GetIconSize");
      v15 = (unsigned int (__fastcall *)(__int64, int *, int *))qword_1807429E8;
    }
    if ( !v15 || !v15(v16, &v20, &cy) )
    {
      v12 = 83LL;
      goto LABEL_21;
    }
    v17 = v20;
    a3->left = 0;
    a3->top = 0;
    a3->right = v17;
    a3->bottom = cy;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 328) )
  {
    return 0LL;
  }
  v11 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( (*((_DWORD *)this + 36) & 0x200) == 0 )
  {
    if ( !ImageList_Draw(v11, 0, a2, a3->left, a3->top, 0) )
    {
      v12 = 76LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v20 = 0;
  cy = 0;
  if ( ImageList_GetIconSize(v11, &v20, &cy) )
  {
    left = (unsigned int)a3->left;
    v14 = a3->right - v20;
    if ( (int)left <= v14 )
    {
      left = (unsigned int)v14;
    }
    LODWORD(v19) = 0;
    LODWORD(y) = a3->top;
    if ( !(unsigned int)ImageList_MirroredDraw(*((_QWORD *)this + 43), 0LL, (__int64)a2, left, y, v19) )
    {
      v12 = 72LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v12 = 70LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(retaddr, v12, (__int64)"shell\\shell32\\pincontrol.cpp", (const char *)0x80004005LL);
  return 2147500037LL;
}
