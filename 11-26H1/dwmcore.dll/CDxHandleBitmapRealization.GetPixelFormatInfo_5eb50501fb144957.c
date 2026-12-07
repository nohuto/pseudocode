/*
 * XREFs of ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall CDxHandleBitmapRealization::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  int v5; // edx

  v2 = *(_QWORD *)(a1 + 296);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 80) + 24LL))(v2 + 80);
  }
  else
  {
    *a2 = 0;
    v5 = 3;
    if ( *(_DWORD *)(a1 + 24) )
    {
      v5 = *(_DWORD *)(a1 + 24);
    }
    a2[1] = v5;
    a2[2] = *(_DWORD *)(a1 + 72);
  }
  return a2;
}
