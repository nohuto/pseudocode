/*
 * XREFs of ?CloneFrame@CImageData@@UEAAJPEAPEAVImage@Gdiplus@@@Z @ 0x18042EFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  struct Image *v2; // rax
  __int64 v5; // rcx

  v2 = 0LL;
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 14);
  if ( v5 || (v5 = *((_QWORD *)this + 13)) != 0 )
  {
    v2 = (struct Image *)(*(__int64 (__fastcall **)(__int64, struct Image **, CImageData *))(*(_QWORD *)v5 + 8LL))(
                           v5,
                           a2,
                           this);
    *a2 = v2;
  }
  return v2 == 0LL ? 0x80004005 : 0;
}
