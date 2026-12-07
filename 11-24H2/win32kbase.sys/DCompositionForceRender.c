/*
 * XREFs of DCompositionForceRender
 * Callers:
 *     PowerOnMonitor
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DCompositionForceRender(__int64 a1)
{
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v2; // rbx
  unsigned int v3; // edi

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  v2 = DefaultConnection;
  if ( DefaultConnection )
  {
    v3 = DirectComposition::CConnection::ForceRender(DefaultConnection);
    DirectComposition::CConnection::Release(v2);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v3;
}
