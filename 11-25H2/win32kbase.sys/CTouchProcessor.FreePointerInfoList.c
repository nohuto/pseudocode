/*
 * XREFs of ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall CTouchProcessor::FreePointerInfoList(CTouchProcessor *this, struct CPointerInfoNode *a2, __int64 a3)
{
  char *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( (_DWORD)a3 )
  {
    v4 = (char *)a2 + 24;
    v5 = (unsigned int)a3;
    do
    {
      CInputDest::~CInputDest((CInputDest *)(v4 + 368), (__int64)a2, a3);
      CInputDest::~CInputDest((CInputDest *)v4, v6, v7);
      v4 += 520;
      --v5;
    }
    while ( v5 );
  }
  GreDeleteFastMutex((char *)a2);
}
