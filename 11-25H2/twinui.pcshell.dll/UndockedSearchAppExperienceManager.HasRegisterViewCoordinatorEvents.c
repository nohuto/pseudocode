/*
 * XREFs of ?HasRegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 */

bool __fastcall UndockedSearchAppExperienceManager::HasRegisterViewCoordinatorEvents(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // bl
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 36;
  AcquireSRWLockShared(this + 36);
  v5 = 0LL;
  v3 = winrt::Windows::Foundation::operator!=(&this[37], &v5) && (this[38].Ptr || this[39].Ptr);
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return v3;
}
