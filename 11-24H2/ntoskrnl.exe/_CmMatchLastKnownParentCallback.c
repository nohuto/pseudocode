/*
 * XREFs of _CmMatchLastKnownParentCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _wcsicmp
 */

bool __fastcall CmMatchLastKnownParentCallback(_QWORD *a1, unsigned __int16 *a2, __int64 a3, const wchar_t *a4)
{
  char v4; // bl
  int v7; // [rsp+60h] [rbp-1B8h] BYREF
  _DWORD v8[3]; // [rsp+64h] [rbp-1B4h] BYREF
  wchar_t Str2[200]; // [rsp+70h] [rbp-1A8h] BYREF

  v4 = 0;
  v7 = 0;
  v8[0] = 0;
  if ( (int)PnpGetObjectProperty(
              a1,
              a2,
              1u,
              0LL,
              0LL,
              (__int64)DEVPKEY_Device_LastKnownParent,
              &v7,
              Str2,
              0x190u,
              (__int64)v8,
              0) >= 0
    && v7 == 18 )
  {
    return wcsicmp(a4, Str2) == 0;
  }
  return v4;
}
