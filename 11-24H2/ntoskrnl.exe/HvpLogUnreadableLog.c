/*
 * XREFs of HvpLogUnreadableLog
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall HvpLogUnreadableLog(char a1, int a2)
{
  char v3; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  int *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140E09F68 > 5 && (qword_140E09F78 & 8) != 0 && (qword_140E09F80 & 8) == qword_140E09F80 )
  {
    v8 = 0;
    v11 = 0;
    v6 = &v3;
    v3 = a1;
    v9 = &v4;
    v4 = a2;
    v10 = 4;
    v7 = 1;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, &dword_1400579CC, 0LL, 0LL, 4, v5);
  }
}
