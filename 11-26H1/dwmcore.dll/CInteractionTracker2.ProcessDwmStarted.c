/*
 * XREFs of ?ProcessDwmStarted@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 */

void __fastcall CInteractionTracker2::ProcessDwmStarted(CInteractionTracker2 *this)
{
  bool v2; // zf
  int v3; // edi

  if ( (*((_BYTE *)this + 828) & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 6) == 0LL;
    v3 = *((_DWORD *)this + 49);
    *((_QWORD *)this + 53) = *(_QWORD *)((char *)this + 188);
    *((_DWORD *)this + 108) = 0;
    if ( !v2 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x42u);
    }
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x44u);
    }
    v2 = *((_QWORD *)this + 6) == 0LL;
    *((_DWORD *)this + 120) = v3;
    if ( !v2 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x45u);
      if ( *((_QWORD *)this + 6) )
      {
        CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x47u);
      }
    }
    *((_BYTE *)this + 828) |= 0x24u;
  }
}
