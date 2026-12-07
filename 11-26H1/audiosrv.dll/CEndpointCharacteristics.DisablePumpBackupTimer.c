/*
 * XREFs of ?DisablePumpBackupTimer@CEndpointCharacteristics@@QEAA_NXZ
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CEndpointCharacteristics::DisablePumpBackupTimer(CEndpointCharacteristics *this)
{
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int16 v4; // [rsp+50h] [rbp+8h]

  if ( !*((_BYTE *)this + 8297) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &PKEY_AudioPump_DisableBackupTimer,
           &pvar) < 0
      || pvar.vt != 11
      || (v4 = 257, pvar.iVal != -1) )
    {
      v4 = 256;
    }
    *((_WORD *)this + 4148) = v4;
    PropVariantClear(&pvar);
  }
  if ( !*((_BYTE *)this + 8297) )
  {
    std::_Throw_bad_optional_access();
  }
  return *((_BYTE *)this + 8296);
}
