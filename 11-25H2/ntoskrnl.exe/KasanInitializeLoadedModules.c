/*
 * XREFs of KasanInitializeLoadedModules
 * Callers:
 *     KasanInitSystem
 * Callees:
 *     KasanDriverLoadImageInternal
 *     KeBugCheckEx
 */

void __fastcall KasanInitializeLoadedModules(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  int ImageInternal; // eax

  v1 = *(_QWORD **)(a1 + 16);
  v2 = (_QWORD *)(a1 + 16);
  while ( v1 != v2 )
  {
    ImageInternal = KasanDriverLoadImageInternal((__int64)v1, 1);
    if ( ImageInternal < 0 )
    {
      KeBugCheckEx(0x1F1u, 4uLL, 7uLL, (ULONG_PTR)v1, ImageInternal);
    }
    v1 = (_QWORD *)*v1;
  }
}
