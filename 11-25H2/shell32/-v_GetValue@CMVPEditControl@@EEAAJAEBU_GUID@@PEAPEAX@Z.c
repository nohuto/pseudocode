/*
 * XREFs of ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180421080
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8DD0 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041CC2C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_GetValue(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int CurrentAMV; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  *a3 = 0LL;
  v6 = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue)
    || IsEqualGUID(a2, &IID_IMultipleValues)
    || IsEqualGUID(a2, &IID_IAggregateMultipleValues) )
  {
    CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, a2, a3);
  }
  else
  {
    if ( !IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
      goto LABEL_10;
    CurrentAMV = CMVPEditControl::_GetChangeOperation(this, a2, a3);
  }
  v6 = CurrentAMV;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Properties_MVPControl_GetValue_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return v6;
}
