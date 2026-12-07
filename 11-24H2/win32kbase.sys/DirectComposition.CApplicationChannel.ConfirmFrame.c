/*
 * XREFs of ?ConfirmFrame@CApplicationChannel@DirectComposition@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CApplicationChannel::ConfirmFrame(
        DirectComposition::CApplicationChannel *this,
        __int64 a2)
{
  DirectComposition::CPushLockCriticalSection *v2; // rdi

  v2 = (DirectComposition::CApplicationChannel *)((char *)this + 408);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
  *((_BYTE *)v2 + 8) = 1;
  *((_DWORD *)this + 109) = *((_DWORD *)this + 108);
  if ( a2 )
  {
    *((_QWORD *)this + 50) = a2;
  }
  DirectComposition::CPushLockCriticalSection::Release(v2);
  *((_DWORD *)this + 676) = 0;
}
