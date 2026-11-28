/*
 * XREFs of ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x18028B6E8
 * Callers:
 *     __CreateMirroredBitmap_::_1_::dtor$0 @ 0x180607D8A (__CreateMirroredBitmap_--_1_--dtor$0.c)
 *     __CreateMirroredBitmap_::_1_::dtor$1 @ 0x180607D9C (__CreateMirroredBitmap_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(HDC *a1)
{
  HDC v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteDC(v1);
  return (int)v1;
}
