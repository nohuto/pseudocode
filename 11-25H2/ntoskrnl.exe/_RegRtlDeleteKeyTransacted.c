/*
 * XREFs of _RegRtlDeleteKeyTransacted
 * Callers:
 *     _PnpCtxRegDeleteKey
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 * Callees:
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 *     ZwDeleteKey
 */

__int64 __fastcall RegRtlDeleteKeyTransacted(HANDLE a1, const WCHAR *a2, __int64 a3)
{
  int v3; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( a2 )
  {
    v3 = RegRtlOpenKeyTransacted((__int64)a1, a2, 0, 0x10000u, &Handle, a3);
    if ( v3 < 0 )
    {
      goto LABEL_3;
    }
    a1 = Handle;
  }
  v3 = ZwDeleteKey(a1);
LABEL_3:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v3;
}
