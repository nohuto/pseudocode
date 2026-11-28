/*
 * XREFs of ?Clone@Brush@Gdiplus@@UEBAPEAV12@XZ @ 0x180308F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

struct Gdiplus::Brush *__fastcall Gdiplus::Brush::Clone(Gdiplus::Brush *this)
{
  int *v1; // rdi
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v1 = (int *)((char *)this + 16);
  v2 = GdipCloneBrush(*((_QWORD *)this + 1), &v8);
  if ( v2 )
    *v1 = v2;
  v3 = GdipAlloc(24LL);
  v4 = v8;
  v5 = v3;
  if ( v3 )
  {
    v6 = *v1;
    *(_QWORD *)v5 = &Gdiplus::SolidBrush::`vftable';
    *(_DWORD *)(v5 + 16) = v6;
    *(_QWORD *)(v5 + 8) = v4;
  }
  else
  {
    v5 = 0LL;
    GdipDeleteBrush(v8);
  }
  return (struct Gdiplus::Brush *)v5;
}
