/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x18012AA94
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180129CF0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefView::_EnsureCollectionSink(CDefView *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 165) )
  {
    v3 = operator new(0x38uLL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 90);
      *v3 = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
      v3[1] = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
      v3[2] = &CDefViewSink::`vftable'{for `ISearchQueryStateSink'};
      *((_DWORD *)v3 + 6) = 1;
      v3[4] = v5;
      v3[5] = this;
      *((_DWORD *)v3 + 12) = GetCurrentThreadId();
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 165) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return v1;
}
