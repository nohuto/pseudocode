/*
 * XREFs of Ipv4AttachPnpEventClient @ 0x140190A60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4AttachPnpEventClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _OWORD *a7)
{
  _QWORD *Pool2; // rax
  __int64 v10; // r8

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1667855182LL);
  if ( Pool2 )
  {
    Pool2[1] = a5;
    Pool2[4] = &Ipv4Global;
    *Pool2 = a4;
    Pool2[3] = a1;
    *a6 = Pool2;
    *a7 = Ipv4NlPnpEventProviderDispatch;
    if ( _InterlockedCompareExchange64(&qword_1402200E0, (signed __int64)Pool2, 0LL) )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 3221225473LL;
    }
    else
    {
      dword_1402200E8 = 2;
      return 0LL;
    }
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv4 PNP event client context (IPNG)");
    return 3221225626LL;
  }
}
