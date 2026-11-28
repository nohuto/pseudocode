/*
 * XREFs of ?GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastConnectionState@@@Z @ 0x1802FA6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall MiracastConnection::GetConnectionErrorDetails(
        MiracastConnection *this,
        enum MiracastConnectionError *a2,
        enum MiracastConnectionState *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  bool v7; // zf
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v7 = *((_DWORD *)this + 36) == 6;
  v10 = v3;
  if ( v7 )
  {
    v8 = 0;
    *(_DWORD *)a2 = *((_DWORD *)this + 37);
    *(_DWORD *)a3 = *((_DWORD *)this + 38);
  }
  else
  {
    v8 = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v10);
  return v8;
}
