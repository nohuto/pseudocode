/*
 * XREFs of Ipv6pCreatePref64Entry
 * Callers:
 *     Ipv6pUpdatePref64
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtInitializeTimer
 */

_DWORD *__fastcall Ipv6pCreatePref64Entry(__int128 *a1, char a2, _OWORD *a3, int a4, int a5)
{
  _DWORD *Pool2; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx
  __int128 v12; // xmm1

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'orPI');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = a4;
    Pool2[5] = a5;
    TtInitializeTimer((__int64)(Pool2 + 6));
    *((_OWORD *)v11 + 3) = *a3;
    v12 = *a1;
    *((_BYTE *)v11 + 80) = a2;
    *((_OWORD *)v11 + 4) = v12;
  }
  else if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"PREF64 entry (IPNG)");
  }
  return v11;
}
