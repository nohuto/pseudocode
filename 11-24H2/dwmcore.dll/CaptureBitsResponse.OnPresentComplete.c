/*
 * XREFs of ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?MapSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CaptureBitsResponse::OnPresentComplete(DWORD *this)
{
  signed __int32 SectionBitmap; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  signed __int32 Bits; // eax
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx

  SectionBitmap = CaptureBitsResponse::CreateSectionBitmap(this);
  v3 = SectionBitmap;
  if ( SectionBitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SectionBitmap, 0x50u, 0LL);
  }
  else
  {
    v4 = CaptureBitsResponse::MapSectionBitmap((CaptureBitsResponse *)this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x52u, 0LL);
    }
    else
    {
      Bits = CaptureBitsResponse::GetBits((CaptureBitsResponse *)this, v5, v6);
      v3 = Bits;
      if ( Bits < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bits, 0x56u, 0LL);
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(DWORD *, _QWORD))(*(_QWORD *)this + 56LL))(this, v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x59u, 0LL);
  }
  return v9;
}
