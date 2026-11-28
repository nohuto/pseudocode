/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801C8280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 36) != a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 24) + 40LL))(a1 - 24);
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 36) = a2;
  }
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}
