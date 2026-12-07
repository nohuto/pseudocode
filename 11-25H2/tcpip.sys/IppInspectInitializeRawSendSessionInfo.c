/*
 * XREFs of IppInspectInitializeRawSendSessionInfo
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(_QWORD *a1)
{
  _BYTE *Pool2; // rax
  __int64 v3; // r8
  _BYTE *v4; // rbx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
  v4 = Pool2;
  if ( Pool2 )
  {
    IppInitializeSessionState((__int64)Pool2);
    v4[44] |= 1u;
    result = 0LL;
    *a1 = v4;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"raw session state (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
