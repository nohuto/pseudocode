/*
 * XREFs of EtwTraceAuditApiSetWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qzppq_EtwWriteTransfer
 */

void __fastcall EtwTraceAuditApiSetWindowsHookEx(__int64 a1, __int16 *a2, __int64 a3, char a4, char a5)
{
  char v6; // bl
  int v7; // r11d
  __int64 v8; // rdx
  char v9; // al
  __int16 *v10; // r9
  _WORD *v11; // rax
  __int16 v12; // r10
  const wchar_t *v13; // [rsp+48h] [rbp-280h]
  _BYTE v14[528]; // [rsp+90h] [rbp-238h] BYREF

  v6 = a3;
  v7 = a1;
  v13 = 0LL;
  v8 = 1024LL;
  if ( (W32kEtwEnabledKeyword & 0x400) != 0 )
  {
    if ( (unsigned __int8)(byte_1402ACDD8 - 1) <= 2u
      || (qword_1402ACDC0 & 0x400) == 0
      || (v9 = 1, (qword_1402ACDC8 & 0x400) != qword_1402ACDC8) )
    {
      v9 = 0;
    }
    if ( v9 )
    {
      if ( a2 )
      {
        v10 = a2;
        a3 = 2147483646LL;
        v8 = 260LL;
        v11 = v14;
        a1 = 0LL;
        while ( v8 )
        {
          if ( !a3 )
          {
            goto LABEL_14;
          }
          v12 = *v10;
          if ( !*v10 )
          {
            goto LABEL_14;
          }
          ++v10;
          *v11++ = v12;
          --v8;
          --a3;
          ++a1;
        }
        --v11;
        --a1;
LABEL_14:
        *v11 = 0;
        v13 = (const wchar_t *)v14;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x400000000LL) != 0 )
      {
        McTemplateK0qzppq_EtwWriteTransfer(a1, v8, a3, v7, v13, v6, a4, a5);
      }
    }
  }
}
