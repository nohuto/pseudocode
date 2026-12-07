/*
 * XREFs of ?Find@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 * Callers:
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?v_ShouldIncludeInSnapshot@CVirtualDesktopThumbnail@@MEAA_NPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DynArray<CWindowData *,0>::Find(__int64 a1, _QWORD *a2)
{
  __int64 i; // r8

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 24) )
    {
      return 0LL;
    }
    if ( *a2 == *(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
    {
      break;
    }
  }
  return 1LL;
}
