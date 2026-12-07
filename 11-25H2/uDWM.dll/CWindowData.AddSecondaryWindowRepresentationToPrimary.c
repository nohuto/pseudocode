/*
 * XREFs of ?AddSecondaryWindowRepresentationToPrimary@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowData::AddSecondaryWindowRepresentationToPrimary(
        CWindowData *this,
        struct CSecondaryWindowRepresentation *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  signed __int32 v6; // eax
  struct CSecondaryWindowRepresentation *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v2 = *((_DWORD *)this + 130);
  v3 = v2 + 1;
  if ( v2 + 1 < v2 )
  {
    v4 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
  }
  else
  {
    v4 = 0;
    if ( v3 > *((_DWORD *)this + 129) )
    {
      v6 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 496, 8u, 1, &v7);
      v4 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xBEu, 0LL);
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)this + 62) + 8LL * v2) = a2;
      *((_DWORD *)this + 130) = v3;
    }
  }
  return v4;
}
