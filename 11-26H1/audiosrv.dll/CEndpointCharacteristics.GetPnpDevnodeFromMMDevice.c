/*
 * XREFs of ?GetPnpDevnodeFromMMDevice@CEndpointCharacteristics@@AEAAJPEAPEAUIMMDevice@@@Z
 * Callers:
 *     ?IsEffectPackConfigurationApplicableToEndpoint@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointCharacteristics::GetPnpDevnodeFromMMDevice(
        CEndpointCharacteristics *this,
        struct IMMDevice **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&pvar, 0, sizeof(pvar));
  v3 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_Endpoint_Devnode,
         &pvar);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( pvar.vt != 31
      || (v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_DeviceEnumerator->lpVtbl->GetDevice)(
                 g_DeviceEnumerator,
                 (LARGE_INTEGER)pvar.hVal.QuadPart,
                 a2),
          v4 = v3,
          v3 >= 0) )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v5 = 230LL;
  }
  else
  {
    v5 = 225LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v3);
LABEL_8:
  PropVariantClear(&pvar);
  return v4;
}
