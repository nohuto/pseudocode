/*
 * XREFs of InetNsiProviderNotifyAttachClient @ 0x1401B4AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetNsiProviderNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdx
  __int64 result; // rax

  v7 = a2 - 256;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1347317321LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  Pool2[1] = a5;
  *Pool2 = a4;
  Pool2[3] = a1;
  Pool2[4] = v7;
  *a6 = Pool2;
  *a7 = *(_QWORD *)(v7 + 344);
  result = 0LL;
  *(_QWORD *)(v7 + 800) = v11;
  *(_DWORD *)(v7 + 808) = 2;
  return result;
}
