/*
 * XREFs of Fl8pPCFSetARPFilter
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FL_HTONS
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     memset
 */

void __fastcall Fl8pPCFSetARPFilter(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  int v9; // r9d
  int v10; // r8d
  __int16 v11; // ax
  int v12; // edx
  int v13; // r9d
  int v14; // eax
  _DWORD v15[84]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v15, 0, 0x148uLL);
  v15[3] = 0;
  v15[0] = 2884224;
  v7 = 0;
  v15[2] = 2;
  v15[5] = 48;
  v15[6] = 5;
  v15[7] = 56;
  v15[9] = 500;
  do
  {
    v8 = v7++;
    v15[14 * v8 + 12] = 3670400;
  }
  while ( v7 < v15[6] );
  v15[14] = 1;
  LOBYTE(v15[18]) = 3;
  v15[30] = 3;
  v15[15] = 1;
  v15[16] = 6;
  v15[28] = 1;
  v15[29] = 1;
  LOWORD(v15[32]) = FL_HTONS(2054);
  v15[42] = v9;
  v15[43] = v10;
  v15[44] = v10;
  v11 = FL_HTONS(v10);
  v15[74] = 0;
  v15[57] = v12;
  v15[58] = v12;
  v15[71] = v12;
  LOWORD(v15[46]) = v11;
  v15[56] = v13;
  v15[70] = v13;
  v15[72] = v13;
  v15[60] = a2;
  v14 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v15, 328, 0LL);
  if ( v14 >= 0 )
  {
    *a4 = v15[4];
  }
  else
  {
    *a4 = 0;
    FlpPCFLogEvent(a1, -2147479356, v14, 0);
  }
}
