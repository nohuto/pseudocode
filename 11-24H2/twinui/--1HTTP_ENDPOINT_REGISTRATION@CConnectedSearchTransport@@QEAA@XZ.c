/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x1800C1480
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800C1440 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint((CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)this + 40));
}
