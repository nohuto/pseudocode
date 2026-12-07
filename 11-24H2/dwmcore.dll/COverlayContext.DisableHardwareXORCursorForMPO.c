/*
 * XREFs of ?DisableHardwareXORCursorForMPO@COverlayContext@@AEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 */

bool __fastcall COverlayContext::DisableHardwareXORCursorForMPO(COverlayContext *this)
{
  __int64 v1; // rax
  int v2; // edx
  __int64 v3; // r8

  v1 = 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)this + 1586) - *((_QWORD *)this + 1585)) >> 3);
  LOBYTE(v2) = 0;
  if ( v1 )
  {
    if ( !*((_BYTE *)this + 19567)
      && CCursorVisual::IsMaskInvert(*((CCursorVisual **)this + 2403))
      && *(_DWORD *)(v3 + 376) != v2 )
    {
      LOBYTE(v2) = 1;
    }
    LOBYTE(v1) = v2;
  }
  return v1;
}
