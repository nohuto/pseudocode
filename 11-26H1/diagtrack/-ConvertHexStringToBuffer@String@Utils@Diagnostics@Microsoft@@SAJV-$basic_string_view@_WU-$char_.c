/*
 * XREFs of ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800555A8
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180034190 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE55C (-ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r10d
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdi
  unsigned int v11; // r11d
  __int64 v12; // rsi
  __int64 v13; // r9
  __int16 v14; // cx
  unsigned __int16 v15; // dx
  char v16; // dl
  __int64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a1[1];
  v5 = 0;
  *a4 = 0;
  if ( (v4 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL,
      v19);
    return -2147024809;
  }
  else
  {
    v9 = v4 >> 1;
    if ( (unsigned int)(v4 >> 1) > a3 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5F0,
               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0x7A,
               v19);
    }
    else
    {
      v10 = v4 - 1;
      v11 = 0;
      if ( v4 != 1 )
      {
        v12 = *a1;
        v13 = 0LL;
        do
        {
          v14 = *(_WORD *)(v12 + 2 * v13);
          v15 = *(_WORD *)(v12 + 2LL * (v11 + 1));
          if ( v15 > 0x39u || v15 < 0x30u )
          {
            if ( (unsigned __int16)(v15 - 65) > 5u )
            {
              if ( (unsigned __int16)(v15 - 97) > 5u )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x72D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  (const char *)0x80070057LL,
                  v19);
              v16 = v15 - 87;
            }
            else
            {
              v16 = v15 - 55;
            }
          }
          else
          {
            v16 = v15 - 48;
          }
          if ( (unsigned __int16)(v14 - 48) > 9u )
          {
            if ( (unsigned __int16)(v14 - 65) > 5u )
            {
              if ( (unsigned __int16)(v14 - 97) > 5u )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x72D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  (const char *)0x80070057LL,
                  v19);
              LOBYTE(v14) = v14 - 87;
            }
            else
            {
              LOBYTE(v14) = v14 - 55;
            }
          }
          v11 += 2;
          v17 = v5;
          v13 = v11;
          ++v5;
          *(_BYTE *)(v17 + a2) = v16 | (16 * v14);
        }
        while ( v11 < v10 );
      }
      *a4 = v9;
      return 0;
    }
  }
}
