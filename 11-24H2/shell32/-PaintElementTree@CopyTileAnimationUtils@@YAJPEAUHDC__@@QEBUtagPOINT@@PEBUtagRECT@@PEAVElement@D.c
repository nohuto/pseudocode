/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1801679CC
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1801679CC (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x18019D2E8 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1801679CC (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180167C94 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CopyTileAnimationUtils::PaintElementTree(
        CopyTileAnimationUtils *this,
        int *a2,
        const RECT *a3,
        struct tagRECT *a4,
        struct DirectUI::Element *a5)
{
  int v9; // r15d
  DirectUI::Value *Value; // rax
  DirectUI::Value *v11; // rdi
  const struct tagSIZE *Extent; // rax
  HDC v13; // r9
  _DWORD *Children; // rax
  _DWORD *v15; // rsi
  DirectUI::Value *v16; // rcx
  DirectUI::Value *v17; // rcx
  unsigned int v19; // r12d
  __int64 v20; // r14
  CopyTileAnimationUtils *v21; // rdi
  _QWORD *v22; // rbx
  DirectUI::Element *v23; // rbx
  const struct tagPOINT *Location; // rax
  DirectUI::Value *v25; // rcx
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-69h]
  DirectUI::Value *v29; // [rsp+50h] [rbp-41h]
  HDC__ v30[2]; // [rsp+58h] [rbp-39h] BYREF
  struct DirectUI::Value *v31; // [rsp+60h] [rbp-31h] BYREF
  DirectUI::Value *v32; // [rsp+68h] [rbp-29h] BYREF
  struct DirectUI::Value *v33; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-9h] BYREF

  *(_QWORD *)&v30[0].unused = this;
  v9 = 0;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    v11 = Value;
    v29 = Value;
    if ( a5 == (struct DirectUI::Element *)a4 || DirectUI::Value::GetType(Value) == -1 || DirectUI::Value::GetBool(v11) )
    {
      v33 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v33);
      rc = 0LL;
      SetRect(&rc, *a2, a2[1], *a2 + Extent->cx, a2[1] + Extent->cy);
      rcDst = 0LL;
      IntersectRect(&rcDst, &rc, a3);
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(struct DirectUI::Element *, CopyTileAnimationUtils *, tagRECT *, const RECT *, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          this,
          &rc,
          a3,
          0LL);
        v9 = CopyTileAnimationUtils::PaintHWNDHostElement(a5, (struct DirectUI::Element *)a4, this, v13);
        if ( v9 >= 0 )
        {
          v32 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v32);
          v15 = Children;
          if ( Children )
          {
            v19 = *Children & 0xFFFFFFF;
            v20 = 0LL;
            v21 = *(CopyTileAnimationUtils **)&v30[0].unused;
            do
            {
              if ( (unsigned int)v20 >= v19 )
                break;
              v22 = v15 + 2;
              if ( (*v15 & 0x10000000) != 0 )
                v22 = (_QWORD *)*v22;
              v23 = (DirectUI::Element *)v22[v20];
              v31 = 0LL;
              Location = DirectUI::Element::GetLocation(v23, &v31);
              v30[0].unused = *a2 + Location->x;
              v30[1].unused = a2[1] + Location->y;
              v9 = CopyTileAnimationUtils::PaintElementTree(v21, v30, (const struct tagPOINT *const)a3, a4, v23, v26);
              v25 = v31;
              if ( v31 )
              {
                v31 = 0LL;
                DirectUI::Value::Release(v25);
              }
              v20 = (unsigned int)(v20 + 1);
            }
            while ( v9 >= 0 );
            v11 = v29;
          }
          v16 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            DirectUI::Value::Release(v16);
          }
        }
      }
      v17 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        DirectUI::Value::Release(v17);
      }
    }
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
  return (unsigned int)v9;
}
