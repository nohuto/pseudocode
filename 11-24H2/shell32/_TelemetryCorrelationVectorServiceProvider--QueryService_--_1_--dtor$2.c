/*
 * XREFs of _TelemetryCorrelationVectorServiceProvider::QueryService_::_1_::dtor$2 @ 0x1805E746C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C8040 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall TelemetryCorrelationVectorServiceProvider::QueryService_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~4u;
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 32));
  }
}
