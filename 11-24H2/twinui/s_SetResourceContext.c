/*
 * XREFs of s_SetResourceContext @ 0x1803AA51C
 * Callers:
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803AA05C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_SetResourceContext(__int64 a1, __int64 a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v10; // rdx

  v5 = 0;
  result = 0LL;
  if ( !a2 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1), (int)result >= 0) )
  {
    if ( !a3 )
      goto LABEL_13;
    v10 = 0LL;
    if ( *a3 <= 140 )
    {
      if ( *a3 <= 100 )
      {
        if ( a4 && (unsigned int)(*a4 - 1) <= 1 && *a3 == 80 )
          v10 = 3LL;
      }
      else
      {
        v10 = 1LL;
      }
    }
    else
    {
      v10 = 2LL;
    }
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL))(a1, v10);
    if ( (int)result >= 0 )
    {
LABEL_13:
      if ( a5 )
      {
        if ( *a5 )
        {
          if ( *a5 == 1 )
          {
            v5 = 2;
          }
          else if ( *a5 == 2 )
          {
            v5 = 3;
          }
        }
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, v5);
      }
    }
  }
  return result;
}
