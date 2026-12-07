/*
 * XREFs of USBParseMIDIOutJack
 * Callers:
 *     USBParseConvertMIDIJacksAndElements
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildTerminalFunctionUnit
 *     USBParseGetMIDIJackStringFromDeviceID
 *     USBParseGetPinIndexForStreamingTerminal
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMIDIOutJack(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  __int64 v7; // r8
  unsigned int PinIndexForStreamingTerminal; // esi
  int UnitString; // edi
  const WCHAR *v10; // rdi
  int v11; // r15d
  _DWORD *Pool2; // r14
  unsigned int v13; // ecx
  int v14; // r8d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v18; // [rsp+60h] [rbp-48h] BYREF
  int v19; // [rsp+68h] [rbp-40h]

  v3 = *a3;
  v18 = 0LL;
  if ( (unsigned __int8)v3 >= 6u )
  {
    v7 = a3[5];
    if ( v3 >= 2 * v7 + 7
      && (unsigned __int64)&a3[2 * v7 + 7] <= *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL)
                                            + (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL)
                                                                                                + 40LL)
                                                                                    + 2LL) )
    {
      if ( a3[3] == 1 )
      {
        PinIndexForStreamingTerminal = USBParseGetPinIndexForStreamingTerminal(
                                         *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
                                         a3,
                                         1);
      }
      else
      {
        PinIndexForStreamingTerminal = -1;
      }
      UnitString = USBParseGetUnitString(a1, a3, &v18);
      if ( UnitString >= 0 )
      {
        v10 = (const WCHAR *)v18;
        if ( v18 || PinIndexForStreamingTerminal == -1 )
        {
LABEL_12:
          v11 = *(unsigned __int8 *)(a2 + 2);
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3[5], 'AbxE');
          if ( Pool2 )
          {
            LOBYTE(v13) = a3[5];
            v14 = v11 << 8;
            v15 = 0LL;
            if ( (_BYTE)v13 )
            {
              do
              {
                Pool2[v15] = v14 | a3[2 * v15 + 6];
                v15 = (unsigned int)(v15 + 1);
                v13 = a3[5];
              }
              while ( (unsigned int)v15 < v13 );
            }
            v16 = 257;
            if ( a3[3] != 1 )
            {
              v16 = 2305;
            }
            UnitString = BusApiBuildTerminalFunctionUnit(
                           a1,
                           v14 | (unsigned int)a3[4],
                           1,
                           0,
                           0,
                           (unsigned __int8)v13,
                           (__int64)Pool2,
                           v10,
                           0LL,
                           v16,
                           2,
                           PinIndexForStreamingTerminal);
            ExFreePool(Pool2);
          }
          else
          {
            return (unsigned int)-1073741670;
          }
          return (unsigned int)UnitString;
        }
        UnitString = USBParseGetMIDIJackStringFromDeviceID(a1, PinIndexForStreamingTerminal, &v18);
        if ( UnitString >= 0 )
        {
          v10 = (const WCHAR *)v18;
          goto LABEL_12;
        }
      }
      return (unsigned int)UnitString;
    }
  }
  v18 = 0x203352AD3LL;
  v19 = -1073741438;
  RtlLogUnexpectedCodepath((__int64)&v18);
  return 3221225858LL;
}
