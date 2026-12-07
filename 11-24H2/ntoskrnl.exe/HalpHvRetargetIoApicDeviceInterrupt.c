/*
 * XREFs of HalpHvRetargetIoApicDeviceInterrupt
 * Callers:
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvRetargetIoApicDeviceInterrupt(char a1, _DWORD *a2, __int64 a3, _BYTE *a4)
{
  __int128 *v4; // rdi
  int v7; // eax
  __int64 result; // rax
  int v9; // edx
  int v10; // ecx
  unsigned __int64 v11; // [rsp+30h] [rbp-40h]
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  __int128 v13; // [rsp+58h] [rbp-18h]

  v4 = &v12;
  v11 = 0x8000000000000000uLL;
  v7 = a2[12];
  *a4 = 0;
  LOBYTE(v11) = a1;
  if ( a2[2] )
  {
    v4 = 0LL;
  }
  v13 = 0LL;
  LODWORD(v13) = v7;
  v12 = 0LL;
  result = guard_dispatch_icall_no_overrides(v11);
  if ( (int)result >= 0 && v4 )
  {
    v9 = DWORD2(v12);
    v10 = HIDWORD(v12);
    if ( *((_QWORD *)&v12 + 1) != *((_QWORD *)a2 + 4) )
    {
      *a4 = 1;
      a2[8] = v9;
      a2[9] = v10;
    }
  }
  return result;
}
