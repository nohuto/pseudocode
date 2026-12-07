/*
 * XREFs of RtlCompareUnicodeString
 * Callers:
 *     ApiSetpGetExtensionNameKeyInfo
 *     AuthzBasepCompareUnicodeStringOperands
 *     CmpSetSystemBiosInformation
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlFindInTunnelCacheEx
 *     IopInitializeBootDrivers
 *     KeHwPolicyLocateResource
 *     KsepCacheHwIdEqual
 *     PopFxFindAcpiDeviceByUniqueId
 *     PsInitializeWin32kServiceTable
 *     SepVerifyDesktopAppPolicyOverrideCaller
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

LONG __stdcall RtlCompareUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  wchar_t *Buffer; // rdi
  wchar_t *v4; // rbx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  _QWORD *CurrentServerSiloGlobals; // rax
  char v8; // r8
  SIZE_T v9; // rsi
  __int64 v10; // r11
  wchar_t *v11; // r10
  SIZE_T v12; // rcx
  signed __int64 v14; // rdi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9

  Buffer = String2->Buffer;
  v4 = String1->Buffer;
  v5 = (unsigned __int64)String2->Length >> 1;
  v6 = (unsigned __int64)String1->Length >> 1;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v9 = v6;
  if ( v6 > v5 )
  {
    v9 = v5;
  }
  v10 = CurrentServerSiloGlobals[150];
  v11 = &v4[v9];
  if ( v8 )
  {
    v14 = (char *)Buffer - (char *)v4;
    while ( v4 < v11 )
    {
      v15 = *v4;
      v16 = *(wchar_t *)((char *)v4 + v14);
      if ( (_WORD)v15 != (_WORD)v16 )
      {
        if ( (unsigned int)v15 >= 0x61 )
        {
          if ( (unsigned int)v15 > 0x7A )
          {
            if ( v10 && (unsigned __int16)v15 >= 0xC0u )
            {
              LOWORD(v15) = *(_WORD *)(v10
                                     + 2
                                     * ((v15 & 0xF)
                                      + *(unsigned __int16 *)(v10
                                                            + 2LL
                                                            * (((unsigned __int8)v15 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v10 + 2 * (v15 >> 8))))))
                          + v15;
            }
          }
          else
          {
            LOWORD(v15) = v15 - 32;
          }
        }
        if ( (unsigned int)v16 >= 0x61 )
        {
          if ( (unsigned int)v16 > 0x7A )
          {
            if ( v10 )
            {
              if ( (unsigned __int16)v16 >= 0xC0u )
              {
                LOWORD(v16) = *(_WORD *)(v10
                                       + 2
                                       * ((v16 & 0xF)
                                        + *(unsigned __int16 *)(v10
                                                              + 2LL
                                                              * (((unsigned __int8)v16 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v10 + 2 * (v16 >> 8))))))
                            + v16;
              }
            }
          }
          else
          {
            LOWORD(v16) = v16 - 32;
          }
        }
        if ( (_WORD)v15 != (_WORD)v16 )
        {
          return (unsigned __int16)v15 - (unsigned __int16)v16;
        }
      }
      ++v4;
    }
  }
  else
  {
    v12 = RtlCompareMemory(v4, Buffer, 2 * v9) >> 1;
    if ( v12 < v9 )
    {
      return v4[v12] - Buffer[v12];
    }
  }
  return v6 - v5;
}
