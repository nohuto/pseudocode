/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppHandleAddressLifetimeTimeout
 *     IppRefreshAddressLifetimes
 */

PVOID *__fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2, char a3)
{
  PVOID *result; // rax
  unsigned __int64 v6; // rsi
  PVOID **v7; // rbp
  PVOID *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF

  DWORD1(v9[0]) = 0;
  result = (PVOID *)(0x624DD2F1A9FBE77LL * (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL));
  v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    v7 = (PVOID **)(a1 + 592);
    memset(v9, 0, sizeof(v9));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(v7, (ULONG *)v9);
      if ( !result )
      {
        break;
      }
      v8 = result - 9;
      if ( (*((_DWORD *)result - 3) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes(v6, v8, a3);
        if ( TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194) )
        {
          if ( a2 < *((_DWORD *)v8 + 43) )
          {
            *((_DWORD *)v8 + 43) = a2;
          }
          if ( a2 < *((_DWORD *)v8 + 44) )
          {
            *((_DWORD *)v8 + 44) = a2;
          }
        }
        IppHandleAddressLifetimeTimeout((__int64)v8, v6);
      }
    }
  }
  return result;
}
