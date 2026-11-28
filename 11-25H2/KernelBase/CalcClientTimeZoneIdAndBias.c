/*
 * XREFs of CalcClientTimeZoneIdAndBias @ 0x1800A1108
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800A0F98 (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDF0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetSystemTime @ 0x1800A1720 (GetSystemTime.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall CalcClientTimeZoneIdAndBias(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  unsigned __int64 v8; // rax
  _TIME_FIELDS v10; // xmm1
  int v11; // r8d
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rcx
  LARGE_INTEGER CurrentTime; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-38h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+48h] [rbp-28h] BYREF
  _TIME_FIELDS v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 60 * *(_DWORD *)a1;
  v16.QuadPart = 0LL;
  v15.QuadPart = 0LL;
  CurrentTime.QuadPart = 0LL;
  v5 = 10000000LL * v2;
  SystemTime = 0LL;
  CutoverTimeFields = 0LL;
  v19 = 0LL;
  if ( !*(_WORD *)(a1 + 70) || !*(_WORD *)(a1 + 154) )
  {
    v6 = 10000000LL * v2;
    v7 = 0;
LABEL_3:
    *a2 = v6;
    v8 = HIDWORD(v6);
    a2[2] = v8;
    a2[1] = v8;
    return v7;
  }
  GetSystemTime(&SystemTime);
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&SystemTime, &CurrentTime) )
  {
    v7 = 1;
    v10 = *(_TIME_FIELDS *)(a1 + 152);
    CutoverTimeFields = *(_TIME_FIELDS *)(a1 + 68);
    v19 = v10;
    if ( RtlCutoverTimeToSystemTime(&CutoverTimeFields, &v16, &CurrentTime, 1u)
      && RtlCutoverTimeToSystemTime(&v19, &v15, &CurrentTime, 1u) )
    {
      v11 = *(_DWORD *)(a1 + 168);
      v12.QuadPart = v5 + v15.QuadPart + 600000000LL * *(_DWORD *)(a1 + 84);
      v13.QuadPart = v5 + v16.QuadPart + 600000000LL * v11;
      if ( v12.QuadPart >= v13.QuadPart )
      {
        if ( CurrentTime.QuadPart >= v13.QuadPart && CurrentTime.QuadPart < v12.QuadPart )
        {
LABEL_17:
          if ( v7 != 2 )
            v11 = *(_DWORD *)(a1 + 84);
          v6 = v5 + 600000000LL * v11;
          goto LABEL_3;
        }
      }
      else if ( CurrentTime.QuadPart < v12.QuadPart || CurrentTime.QuadPart >= v13.QuadPart )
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
