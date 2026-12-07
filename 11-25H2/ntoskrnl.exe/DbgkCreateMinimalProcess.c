/*
 * XREFs of DbgkCreateMinimalProcess
 * Callers:
 *     PsCreateMinimalProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpSendApiMessage
 *     memset_0
 */

void *__fastcall DbgkCreateMinimalProcess(PVOID Object)
{
  void *result; // rax
  _DWORD v3[12]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v4; // [rsp+50h] [rbp-F8h]
  __int128 v5; // [rsp+60h] [rbp-E8h]
  __int128 v6; // [rsp+70h] [rbp-D8h]

  result = memset_0(v3, 0, 0x110uLL);
  _InterlockedOr((volatile signed __int32 *)Object + 125, 0x400001u);
  if ( *((_QWORD *)Object + 97) )
  {
    v3[0] = 6291512;
    v3[1] = 8;
    v3[10] = 2;
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    return (void *)DbgkpSendApiMessage((_KPROCESS *)Object, 0, (__int64)v3);
  }
  return result;
}
