/*
 * XREFs of _CmIsRootEnumeratedDevice
 * Callers:
 *     PiCMDeleteDeviceWorker
 *     PiControlGetUserFlagsFromDeviceNode
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipResetDevice
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmIsRootEnumeratedDevice(PCWSTR SourceString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  char v2; // r10
  const wchar_t *v3; // r11
  __int64 v4; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( RtlInitUnicodeStringEx(&v8, SourceString) < 0 )
  {
    return 0;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = L"Root\\";
  v4 = CurrentServerSiloGlobals[150];
  if ( v8.Length >= 0xAu )
  {
    while ( v3 < L"" )
    {
      v5 = *v3;
      v6 = *(const wchar_t *)((char *)v3 + (char *)v8.Buffer - (char *)L"Root\\");
      if ( (_WORD)v5 != (_WORD)v6 )
      {
        if ( (unsigned int)v5 >= 0x61 )
        {
          if ( (unsigned int)v5 > 0x7A )
          {
            if ( v4 && (unsigned __int16)v5 >= 0xC0u )
            {
              LOWORD(v5) = *(_WORD *)(v4
                                    + 2
                                    * ((v5 & 0xF)
                                     + *(unsigned __int16 *)(v4
                                                           + 2LL
                                                           * (((unsigned __int8)v5 >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(v4 + 2 * (v5 >> 8))))))
                         + v5;
            }
          }
          else
          {
            LOWORD(v5) = v5 - 32;
          }
        }
        if ( (unsigned int)v6 >= 0x61 )
        {
          if ( (unsigned int)v6 > 0x7A )
          {
            if ( v4 )
            {
              if ( (unsigned __int16)v6 >= 0xC0u )
              {
                LOWORD(v6) = *(_WORD *)(v4
                                      + 2
                                      * ((v6 & 0xF)
                                       + *(unsigned __int16 *)(v4
                                                             + 2LL
                                                             * (((unsigned __int8)v6 >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(v4 + 2 * (v6 >> 8))))))
                           + v6;
              }
            }
          }
          else
          {
            LOWORD(v6) = v6 - 32;
          }
        }
        if ( (_WORD)v5 != (_WORD)v6 )
        {
          return v2;
        }
      }
      ++v3;
    }
    return 1;
  }
  return v2;
}
