/*
 * XREFs of ?SetVBlankDuration@CLegacySwapChain@@UEAA_NI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRequestedVBlankDurationHns@RefreshRateInfo@@QEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetVBlankDuration@RefreshRateInfo@@QEAA_NI_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xqqxqx_EventWriteTransfer
 */

char __fastcall CLegacySwapChain::SetVBlankDuration(CLegacySwapChain *this, unsigned int a2, unsigned __int64 a3)
{
  unsigned int RequestedVBlankDurationHns; // eax
  __int64 (__fastcall *v8)(__int64, _QWORD); // r9
  __int64 v9; // r10
  signed __int32 v10; // eax

  if ( (*(int (__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 24LL))(this) < 0
    || *((_QWORD *)this + 19)
    || !RefreshRateInfo::SetVBlankDuration((CLegacySwapChain *)((char *)this + 104), a2, a3) )
  {
    return 0;
  }
  RequestedVBlankDurationHns = RefreshRateInfo::GetRequestedVBlankDurationHns((CLegacySwapChain *)((char *)this + 104));
  v10 = v8(v9, RequestedVBlankDurationHns);
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x72u, 0LL);
    RefreshRateInfo::SetVBlankDuration((CLegacySwapChain *)((char *)this + 104), 0, 0LL);
    return 0;
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0xqqxqx_EventWriteTransfer(
      *((unsigned int *)this + 15),
      &SwapChain_DurationChanged,
      *((unsigned int *)this + 13) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)((char *)this + 52)) << 32),
      *((_DWORD *)this + 12),
      *((_DWORD *)this + 15),
      *((_QWORD *)this + 17),
      *((_DWORD *)this + 33),
      *((_QWORD *)this + 19));
  }
  wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 30);
  return 1;
}
