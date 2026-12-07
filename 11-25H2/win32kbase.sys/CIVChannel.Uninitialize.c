/*
 * XREFs of ?Uninitialize@CIVChannel@@QEAAXXZ
 * Callers:
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     IVWorkerThread
 * Callees:
 *     _guard_dispatch_icall
 *     isChildPartition
 */

void __fastcall CIVChannel::Uninitialize(CIVChannel *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  void (__fastcall *v7)(_QWORD); // rax

  if ( isChildPartition((__int64)this, a2, a3) )
  {
    v6 = *((_DWORD *)this + 2);
    v7 = *(void (__fastcall **)(_QWORD))(W32GetUserSessionState(v5, v4) + 20736);
    if ( v7 )
    {
      v7(v6);
    }
  }
}
