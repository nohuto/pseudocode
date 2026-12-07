/*
 * XREFs of ?GotoStartState@FxUsbPipe@@UEAAJPEAU_LIST_ENTRY@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?FormatRepeater@FxUsbPipeContinuousReader@@QEAAJPEAUFxUsbPipeRepeatReader@@@Z
 *     ?GotoStartState@FxIoTarget@@MEAAJPEAU_LIST_ENTRY@@E@Z
 */

__int64 __fastcall FxUsbPipe::GotoStartState(FxUsbPipe *this, _LIST_ENTRY *RequestListHead, unsigned __int8 Lock)
{
  int started; // esi
  unsigned __int8 v6; // r8
  int v7; // edi
  FxUsbPipeContinuousReader *m_Reader; // rax
  __int64 result; // rax
  int i; // ebx
  FxUsbPipeContinuousReader *v11; // rcx
  FxUsbPipeContinuousReader *v12; // rcx
  __int64 v13; // r14
  FxObject *Request; // rbx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *p_m_Globals; // rbx

  started = FxIoTarget::GotoStartState(this, RequestListHead, Lock);
  v7 = 0;
  m_Reader = this->m_Reader;
  if ( m_Reader && started >= 0 && !m_Reader->m_ReadersSubmitted )
  {
    for ( i = 0; ; ++i )
    {
      v11 = this->m_Reader;
      if ( i >= v11->m_NumReaders )
      {
        break;
      }
      result = FxUsbPipeContinuousReader::FormatRepeater(v11, &v11->m_Readers[i], v6);
      started = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v11->m_NumFailedReaders = 0;
    v12 = this->m_Reader;
    if ( v12->m_NumReaders )
    {
      v13 = 0LL;
      do
      {
        Request = v12->m_Readers[v13].Request;
        Request[1].m_SpinLock.m_Lock = (unsigned __int64)this;
        FxObject::AddRef(Request, this, 1196, "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbpipe.cpp");
        _InterlockedIncrement(&this->m_Reader->m_Pipe->m_IoCount);
        Blink = RequestListHead->Blink;
        p_m_Globals = (_LIST_ENTRY *)&Request[1].m_Globals;
        if ( Blink->Flink != RequestListHead )
        {
          __fastfail(3u);
        }
        p_m_Globals->Blink = Blink;
        p_m_Globals->Flink = RequestListHead;
        Blink->Flink = p_m_Globals;
        RequestListHead->Blink = p_m_Globals;
        KeClearEvent(&this->m_Reader->m_Readers[v7].ReadCompletedEvent.m_Event);
        v12 = this->m_Reader;
        ++v7;
        ++v13;
      }
      while ( v7 < v12->m_NumReaders );
    }
    v12->m_ReadersSubmitted = 1;
  }
  return (unsigned int)started;
}
