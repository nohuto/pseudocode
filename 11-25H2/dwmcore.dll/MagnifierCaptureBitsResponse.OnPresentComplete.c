/*
 * XREFs of ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAllDevices@CDeviceManager@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendResponse@MagnifierCaptureBitsResponse@@UEAAJJ@Z
 */

__int64 __fastcall MagnifierCaptureBitsResponse::OnPresentComplete(MagnifierCaptureBitsResponse *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  CDeviceManager::FlushAllDevices(this);
  *(_BYTE *)(*((_QWORD *)this + 242) + 2952LL) = 0;
  v2 = MagnifierCaptureBitsResponse::SendResponse(this, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x6Au, 0LL);
  }
  return v3;
}
