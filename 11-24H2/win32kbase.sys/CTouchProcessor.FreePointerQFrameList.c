/*
 * XREFs of ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall CTouchProcessor::FreePointerQFrameList(CTouchProcessor *this, struct CPointerQFrame *a2, __int64 a3)
{
  CInputDest *v4; // rbx
  __int64 v5; // rsi

  if ( (_DWORD)a3 )
  {
    v4 = (struct CPointerQFrame *)((char *)a2 + 16);
    v5 = (unsigned int)a3;
    do
    {
      CInputDest::~CInputDest(v4, (__int64)a2, a3);
      v4 = (CInputDest *)((char *)v4 + 160);
      --v5;
    }
    while ( v5 );
  }
  GreDeleteFastMutex((char *)a2);
}
