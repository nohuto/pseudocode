/*
 * XREFs of SetupMainNlsFiles @ 0x180062C20
 * Callers:
 *     NlsProcessInitialize @ 0x180062A7C (NlsProcessInitialize.c)
 * Callees:
 *     GetLocaleFileInfo @ 0x180062DBC (GetLocaleFileInfo.c)
 *     GetUnicodeFileInfo @ 0x180062E68 (GetUnicodeFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  unsigned int *v4; // rbx
  char *v5; // rcx
  __int64 result; // rax
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  v11 = 0LL;
  xmmword_1803AFD10 = 0LL;
  if ( BasepIsSecureProcess )
    goto LABEL_15;
  if ( NtCurrentPeb()->UseCaseMapping )
  {
    if ( NtGetNlsSectionPtr(0xEu, 0, 0LL, (PVOID *)&v11, 0LL) >= 0 )
    {
      *(_QWORD *)&xmmword_1803AFD10 = v11 + 4;
      *((_QWORD *)&xmmword_1803AFD10 + 1) = &v11[2 * *((unsigned __int16 *)v11 + 1) + 4];
    }
    if ( BasepIsSecureProcess )
    {
LABEL_15:
      gSystemLocale = 1033;
      return 0LL;
    }
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, 0LL, a4) < 0 )
    return 2LL;
  v4 = (unsigned int *)BaseAddress;
  v5 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_1803AFCA0 = (__int64)(v5 + 4);
  qword_1803AFCA8 = (__int64)&v5[*((unsigned __int16 *)v5 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + v4[5]);
    if ( !(_DWORD)result )
    {
      if ( v4[6] )
      {
        v7 = (unsigned int *)((char *)BaseAddress + v4[6]);
        dword_1803B3EC0 = v7[6];
        qword_1803B3EC8 = (__int64)v7 + v7[5];
        dword_1803B3ED0 = v7[4];
        qword_1803B3ED8 = (__int64)v7 + v7[3];
      }
      if ( v4[7] )
      {
        v8 = (unsigned int *)((char *)BaseAddress + v4[7]);
        v9 = *v8;
        qword_1803B3EE8 = (__int64)(v8 + 2);
        dword_1803B3EE0 = v9;
        qword_1803B3EF0 = (__int64)&v8[4 * v9 + 2 + 2 * v9];
      }
      return 0LL;
    }
  }
  return result;
}
