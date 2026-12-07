/*
 * XREFs of ?GetBatchId@CApplicationChannel@DirectComposition@@QEBAKW4DCOMPOSITIONBATCHSELECTOR@@@Z
 * Callers:
 *     NtDCompositionCommitChannel
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CApplicationChannel::GetBatchId(unsigned __int64 *a1, int a2)
{
  DirectComposition::CPushLockCriticalSection *v2; // rbp
  unsigned int v5; // ebx
  int v6; // edi

  v2 = (DirectComposition::CPushLockCriticalSection *)(a1 + 51);
  v5 = 0;
  ExAcquirePushLockSharedEx(a1 + 51, 0);
  *((_BYTE *)v2 + 8) = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v5 = *((_DWORD *)a1 + 109);
      }
    }
    else
    {
      v5 = *((_DWORD *)a1 + 108);
    }
  }
  else
  {
    v5 = *((_DWORD *)a1 + 107);
  }
  DirectComposition::CPushLockCriticalSection::Release(v2);
  return v5;
}
