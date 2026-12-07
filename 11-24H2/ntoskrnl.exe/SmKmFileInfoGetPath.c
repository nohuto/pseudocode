/*
 * XREFs of SmKmFileInfoGetPath
 * Callers:
 *     SmcGetCacheStats
 *     SmProcessListRequestExtended
 * Callees:
 *     __security_check_cookie
 *     IoSetThreadHardErrorMode
 *     memmove
 *     memset_0
 *     ObQueryNameStringMode
 */

__int64 __fastcall SmKmFileInfoGetPath(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v4; // rdi
  BOOLEAN v6; // bp
  int NameStringMode; // ebx
  unsigned int v8; // eax
  ULONG v10[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11; // [rsp+40h] [rbp-238h] BYREF
  void *Src; // [rsp+48h] [rbp-230h]

  v10[0] = 0;
  v4 = a3;
  memset_0(&v11, 0, 0x210uLL);
  v6 = IoSetThreadHardErrorMode(0);
  NameStringMode = ObQueryNameStringMode(*(struct _FILE_OBJECT **)(a1 + 8), (__int64)&v11, 0x210u, v10, 0);
  if ( NameStringMode >= 0 )
  {
    memset_0(a2, 0, (unsigned int)v4);
    v8 = v11;
    if ( v11 >= (unsigned __int64)(v4 - 2) )
    {
      v8 = v4 - 2;
    }
    memmove(a2, Src, v8);
    NameStringMode = 0;
  }
  IoSetThreadHardErrorMode(v6);
  return (unsigned int)NameStringMode;
}
