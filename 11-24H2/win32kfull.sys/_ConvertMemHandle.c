/*
 * XREFs of _ConvertMemHandle
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     NtUserConvertMemHandle
 * Callees:
 *     memmove
 */

__int64 __fastcall ConvertMemHandle(const void *a1, unsigned int a2, __int64 a3)
{
  size_t v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rax
  _DWORD *v6; // rbx

  v3 = a2;
  v4 = a2 + 20;
  if ( (unsigned int)v4 < 0x18 )
  {
    v4 = 24LL;
  }
  if ( (unsigned int)v4 < a2 )
  {
    return 0LL;
  }
  LOBYTE(a3) = 6;
  v5 = HMAllocObject(0LL, 0LL, a3, v4);
  v6 = (_DWORD *)v5;
  if ( !v5 )
  {
    return 0LL;
  }
  HMLockObject(v5);
  v6[4] = v3;
  memmove(v6 + 5, a1, v3);
  return *(_QWORD *)v6;
}
