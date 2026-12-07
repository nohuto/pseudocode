/*
 * XREFs of ?Pause@CAudioPump@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOffload@CAudioPump@@QEAA_NXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall CAudioPump::Pause(CAudioPump *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char v3; // si
  void *v5; // rdx
  void *v6; // rdx
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v3 = 1;
  if ( ((*((_QWORD *)this + 15) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 1, 2) == 2 )
  {
    if ( !CAudioPump::IsOffload(this) || !*((_QWORD *)this + 52) )
    {
      v3 = 0;
      *((_DWORD *)this + 85) = 40;
    }
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    if ( v3 )
    {
      wil::details::ResetEvent(*((wil::details **)this + 54), v5);
      wil::details::SetEvent(*((wil::details **)this + 52), v6);
      Handles[0] = *((HANDLE *)this + 35);
      Handles[1] = *((HANDLE *)this + 54);
      WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    }
  }
  else if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return 0LL;
}
