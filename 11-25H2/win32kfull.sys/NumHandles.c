/*
 * XREFs of ?NumHandles@@YAKPEAX@Z
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NumHandles(void *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  _OWORD ObjectInformation[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+60h] [rbp-18h]

  v4 = 0LL;
  memset(ObjectInformation, 0, sizeof(ObjectInformation));
  if ( !a1 || ZwQueryObject(a1, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL) )
  {
    return 0LL;
  }
  result = DWORD2(ObjectInformation[0]);
  if ( DWORD2(ObjectInformation[0]) > 1 )
  {
    HYDRA_HINT(0x400000LL, v1);
    return DWORD2(ObjectInformation[0]);
  }
  return result;
}
