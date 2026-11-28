/*
 * XREFs of ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180224DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::Agent::StaticSocketTransportThreadRoutine(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(this, a2, a3, a4);
}
