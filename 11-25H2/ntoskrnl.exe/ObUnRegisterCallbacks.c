/*
 * XREFs of ObUnRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

void __stdcall ObUnRegisterCallbacks(PVOID RegistrationHandle)
{
  unsigned int i; // edi
  _EX_RUNDOWN_REF *v3; // rbx
  unsigned __int64 Count; // rcx
  _EX_RUNDOWN_REF **v5; // rax

  for ( i = 0; i < *((unsigned __int16 *)RegistrationHandle + 1); ++i )
  {
    v3 = (_EX_RUNDOWN_REF *)((char *)RegistrationHandle + 64 * (unsigned __int64)i + 32);
    ExWaitForRundownProtectionRelease(v3 + 7);
    ObpLockObjectTypeExclusive(v3[4].Count);
    Count = v3->Count;
    if ( *(_EX_RUNDOWN_REF **)(v3->Count + 8) != v3 || (v5 = (_EX_RUNDOWN_REF **)v3[1].Count, *v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = (_EX_RUNDOWN_REF *)Count;
    *(_QWORD *)(Count + 8) = v5;
    ObpUnlockObjectType(v3[4].Count);
  }
  ExFreePoolWithTag(RegistrationHandle, 'lFbO');
}
