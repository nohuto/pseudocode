/*
 * XREFs of ?HasContext@FxRequestBase@@QEAAEXZ
 * Callers:
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     imp_WdfRequestSend
 * Callees:
 *     <none>
 */

bool __fastcall FxRequestBase::HasContext(FxRequestBase *this)
{
  FxRequestContext *m_RequestContext; // rdx
  bool result; // al

  m_RequestContext = this->m_RequestContext;
  result = 0;
  if ( m_RequestContext )
  {
    return m_RequestContext->m_RequestType != 0;
  }
  return result;
}
