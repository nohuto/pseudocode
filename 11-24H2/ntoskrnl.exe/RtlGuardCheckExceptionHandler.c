/*
 * XREFs of RtlGuardCheckExceptionHandler
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlpxLookupFunctionTable
 *     VslGetNestedPageProtectionFlags
 */

__int64 __fastcall RtlGuardCheckExceptionHandler(unsigned __int64 a1, char a2)
{
  unsigned __int64 v3; // rdi
  _DWORD *Config; // rax
  const void **v5; // rdx
  rsize_t v7; // r8
  unsigned int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  int Key; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(Key) = a2;
  if ( (VslGetNestedPageProtectionFlags(0LL) & 0x80u) != 0LL )
  {
    v10 = 0LL;
    v9 = 0LL;
    if ( a1 < *((_QWORD *)&xmmword_141200030 + 1)
      || a1 >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
    {
      RtlpxLookupFunctionTable(a1, (__int64)&v9);
    }
    else
    {
      v9 = xmmword_141200030;
    }
    v3 = *((_QWORD *)&v9 + 1);
    if ( *((_QWORD *)&v9 + 1) )
    {
      Config = LdrImageDirectoryEntryToLoadConfig(*((char **)&v9 + 1));
      v5 = (const void **)Config;
      if ( Config )
      {
        if ( *Config >= 0x118u && (Config[36] & 0x400000) != 0 && *((_QWORD *)Config + 33) > v3 )
        {
          Key = a1 - DWORD2(v9);
          v7 = *((_QWORD *)Config + 34);
          v8 = (Config[36] >> 28) + 4;
          if ( !v7 || !bsearch_s(&Key, v5[33], v7, v8, RtlpTargetCompare, 0LL) )
          {
            RtlFailFast2(0x26u, a1);
          }
        }
      }
    }
  }
  return 0LL;
}
