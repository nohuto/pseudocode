/*
 * XREFs of ValidateHdesk
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall ValidateHdesk(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3, PVOID *a4)
{
  int v5; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // ebx
  _DWORD *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a3, (POBJECT_TYPE)ExDesktopObjectType, a2, (PVOID *)&v9, 0LL);
  v6 = v9;
  v7 = v5;
  *a4 = v9;
  if ( v5 < 0 )
  {
    SetLastNtError(v5);
  }
  else if ( *v6 != (unsigned int)W32GetCurrentWin32kSessionId() || (v6[12] & 0xE) != 0 )
  {
    v7 = -1073741816;
    SetLastNtError(STATUS_INVALID_HANDLE);
    ObfDereferenceObject(*a4);
  }
  return v7;
}
