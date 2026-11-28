/*
 * XREFs of CalcClientTimeZoneIdAndBias @ 0x18009A400
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18009A2A8 (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetSystemTime @ 0x18009C140 (GetSystemTime.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CalcClientTimeZoneIdAndBias(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v5; // r15
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  _TIME_FIELDS v10; // xmm1
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // rcx
  __int64 v13; // rax
  LARGE_INTEGER CurrentTime; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-38h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+48h] [rbp-28h] BYREF
  _TIME_FIELDS v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 60 * *(_DWORD *)a1;
  v15.QuadPart = 0LL;
  v16.QuadPart = 0LL;
  CurrentTime.QuadPart = 0LL;
  v5 = v2;
  v6 = 10000000LL * v2;
  SystemTime = 0LL;
  CutoverTimeFields = 0LL;
  v19 = 0LL;
  if ( !*(_WORD *)(a1 + 70) || !*(_WORD *)(a1 + 154) )
  {
    v7 = 0;
LABEL_3:
    *a2 = v6;
    result = v7;
    v9 = HIDWORD(v6);
    a2[2] = v9;
    a2[1] = v9;
    return result;
  }
  GetSystemTime(&SystemTime);
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&SystemTime, &CurrentTime, 0LL) )
  {
    v7 = 1;
    v10 = *(_TIME_FIELDS *)(a1 + 152);
    CutoverTimeFields = *(_TIME_FIELDS *)(a1 + 68);
    v19 = v10;
    if ( RtlCutoverTimeToSystemTime(&CutoverTimeFields, &v15, &CurrentTime, 1u)
      && RtlCutoverTimeToSystemTime(&v19, &v16, &CurrentTime, 1u) )
    {
      v11.QuadPart = v6 + v16.QuadPart + 600000000LL * *(_DWORD *)(a1 + 84);
      v12.QuadPart = v6 + v15.QuadPart + 600000000LL * *(_DWORD *)(a1 + 168);
      if ( v11.QuadPart >= v12.QuadPart )
      {
        if ( CurrentTime.QuadPart >= v12.QuadPart && CurrentTime.QuadPart < v11.QuadPart )
        {
LABEL_17:
          v13 = 168LL;
          if ( v7 != 2 )
            v13 = 84LL;
          v6 = 10000000 * (v5 + 60 * *(_DWORD *)(a1 + v13));
          goto LABEL_3;
        }
      }
      else if ( CurrentTime.QuadPart < v11.QuadPart || CurrentTime.QuadPart >= v12.QuadPart )
      {
        goto LABEL_17;
      }
      v7 = 2;
      goto LABEL_17;
    }
    BaseSetLastNTError(-1073741811);
  }
  return 0xFFFFFFFFLL;
}
