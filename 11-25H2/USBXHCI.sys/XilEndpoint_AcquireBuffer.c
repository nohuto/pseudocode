/*
 * XREFs of XilEndpoint_AcquireBuffer
 * Callers:
 *     Endpoint_Create
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 * Callees:
 *     XilCommonBuffer_AcquireBufferEx
 */

unsigned int *__fastcall XilEndpoint_AcquireBuffer(_BYTE *a1, unsigned int a2, void **a3, unsigned int a4)
{
  return XilCommonBuffer_AcquireBufferEx(
           *(_KEVENT **)(*(_QWORD *)a1 + 120LL),
           a2,
           a3,
           a4,
           (unsigned int)(a1[1368] != 0) + 1);
}
