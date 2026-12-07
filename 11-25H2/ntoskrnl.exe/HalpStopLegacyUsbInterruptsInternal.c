/*
 * XREFs of HalpStopLegacyUsbInterruptsInternal
 * Callers:
 *     HalpStopLegacyUsbInterrupts
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 *     memset_0
 */

char __fastcall HalpStopLegacyUsbInterruptsInternal(int a1)
{
  int v2; // eax
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-68h]
  _WORD v7[32]; // [rsp+30h] [rbp-58h] BYREF

  LOBYTE(v2) = (unsigned __int8)memset_0(v7, 0, sizeof(v7));
  if ( a1 < 5 )
  {
    v3 = (__int64 *)HalpUsbControllerList;
    while ( v3 != &HalpUsbControllerList )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
      if ( !*((_BYTE *)v4 + 24) && *((_BYTE *)v4 + 26) < 0x20u )
      {
        LODWORD(v6) = 2;
        v2 = guard_dispatch_icall_no_overrides(*((unsigned int *)v4 + 4), *((unsigned int *)v4 + 5), v7, 0LL, v6);
        if ( v2 )
        {
          LOBYTE(v2) = LOBYTE(v7[0]) - 1;
          if ( (unsigned __int16)(v7[0] - 1) <= 0xFFFDu )
          {
            LOBYTE(v2) = *((_BYTE *)v4 + 26);
            if ( (_BYTE)v2 )
            {
              if ( (_BYTE)v2 == 16 )
              {
                LOBYTE(v2) = HalpUsbLegacyStopOhciInterrupt(65533LL, *((_DWORD *)v4 + 4), *((_DWORD *)v4 + 5));
              }
              else
              {
                *((_BYTE *)v4 + 24) = 1;
              }
            }
            else
            {
              LOBYTE(v2) = HalpUsbLegacyStopUhciInterrupt(
                             65533LL,
                             *((_DWORD *)v4 + 4),
                             *((_DWORD *)v4 + 5),
                             *((_BYTE *)v4 + 25));
            }
          }
        }
      }
    }
  }
  return v2;
}
