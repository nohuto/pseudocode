/*
 * XREFs of ?AddPositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall PositionerPriority::AddPositioner(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rdi
  int *v4; // r9
  unsigned int v5; // eax
  _DWORD *v6; // r8
  unsigned int i; // ecx
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v9, a1 + 3);
  v4 = (int *)&g_exclusivePositioners;
  v5 = 0;
  v6 = &g_exclusivePositioners;
  while ( v5 < 2 )
  {
    if ( *v6 == (_DWORD)v2 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v8 = *v4++;
        *((_BYTE *)&a1[4].Ptr + v8) = 0;
      }
      break;
    }
    ++v5;
    ++v6;
  }
  *((_BYTE *)&a1[4].Ptr + v2) = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
}
