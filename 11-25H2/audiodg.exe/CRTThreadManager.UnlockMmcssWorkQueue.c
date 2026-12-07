/*
 * XREFs of ?UnlockMmcssWorkQueue@CRTThreadManager@@QEAAJK@Z
 * Callers:
 *     ??1CAPOServiceProvider@@UEAA@XZ
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     std::list_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy_____::remove_if__lambda_e0016ce6237c0b2005737692aaf38648___
 */

__int64 __fastcall CRTThreadManager::UnlockMmcssWorkQueue(__int64 ***this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( ((*((_DWORD *)this + 4) - 2) & 0xFFFFFFFD) == 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(this + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 6));
    v6 = v4;
    std::list_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy_____::remove_if__lambda_e0016ce6237c0b2005737692aaf38648___(
      this + 11,
      a2);
    CSAutoLock<1>::~CSAutoLock<1>(&v6);
  }
  return 0LL;
}
