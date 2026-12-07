/*
 * XREFs of ?InitializeForSession@DXGVALIDATION@@QEAAJPEAVDXGSESSIONDATA@@@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callees:
 *     ?CreateValidationProcessInCallerSession@DXGVALIDATION@@AEAAJPEAPEAU_EPROCESS@@@Z
 */

__int64 __fastcall DXGVALIDATION::InitializeForSession(DXGVALIDATION *this, struct DXGSESSIONDATA *a2)
{
  __int64 result; // rax
  struct _EPROCESS *v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  if ( *(_DWORD *)this )
  {
    v4 = 0LL;
    result = DXGVALIDATION::CreateValidationProcessInCallerSession(this, (PVOID *)&v4);
    if ( (int)result >= 0 )
    {
      *((_QWORD *)a2 + 2341) = v4;
    }
  }
  return result;
}
