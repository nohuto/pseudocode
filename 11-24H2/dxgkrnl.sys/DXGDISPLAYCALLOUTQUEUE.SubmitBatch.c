/*
 * XREFs of ?SubmitBatch@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAU_LIST_ENTRY@@_K@Z
 * Callers:
 *     ?EndDisplayCalloutBatch@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DpiGdiAsyncDisplayCallout
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYCALLOUTQUEUE::SubmitBatch(_LIST_ENTRY **this, struct _LIST_ENTRY *a2, __int64 a3)
{
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY **v7; // rdx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  _BYTE v13[24]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  Flink = a2->Flink;
  if ( a2->Flink == a2 )
  {
    v7 = this + 6;
  }
  else
  {
    if ( Flink->Blink != a2
      || (Blink = a2->Blink, Blink->Flink != a2)
      || (Blink->Flink = Flink,
          v7 = this + 6,
          Flink->Blink = Blink,
          a2->Blink = a2,
          a2->Flink = a2,
          v9 = this[7],
          (_LIST_ENTRY **)this[6]->Blink != this + 6)
      || (_LIST_ENTRY **)v9->Flink != v7
      || Flink->Flink->Blink != Flink
      || Flink->Blink->Flink != Flink )
    {
      __fastfail(3u);
    }
    v9->Flink = Flink;
    this[7] = Flink->Blink;
    Flink->Blink->Flink = (_LIST_ENTRY *)v7;
    Flink->Blink = v9;
  }
  if ( *v7 == (_LIST_ENTRY *)v7
    || this[8]
    || (DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13), v10 = DpiGdiAsyncDisplayCallout(a3), v11 = v10, v10 >= 0) )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 759;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed request an asynchronous Display Callout (Status == 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
    return (unsigned int)v11;
  }
}
