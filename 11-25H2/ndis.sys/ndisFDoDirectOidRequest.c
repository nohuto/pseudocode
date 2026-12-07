/*
 * XREFs of ndisFDoDirectOidRequest
 * Callers:
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisFDoDirectOidRequest(__int64 a1, __int64 a2)
{
  _QWORD Parameter[5]; // [rsp+30h] [rbp-28h] BYREF

  Parameter[1] = a1;
  Parameter[3] = a2;
  Parameter[0] = 0LL;
  Parameter[2] = 0LL;
  if ( KeExpandKernelStackAndCalloutEx(ndisFDoDirectOidRequestInternal, Parameter, (unsigned int)Size, 0, 0LL) < 0 )
  {
    return 3221225626LL;
  }
  else
  {
    return LODWORD(Parameter[0]);
  }
}
