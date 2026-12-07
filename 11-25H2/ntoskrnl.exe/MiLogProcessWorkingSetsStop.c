/*
 * XREFs of MiLogProcessWorkingSetsStop
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiLogProcessWorkingSetsStop(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r10
  char v3; // al
  int v4; // [rsp+20h] [rbp-59h]
  int v5; // [rsp+28h] [rbp-51h]
  int v6; // [rsp+40h] [rbp-39h] BYREF
  __int64 v7; // [rsp+48h] [rbp-31h] BYREF
  __int64 v8; // [rsp+50h] [rbp-29h] BYREF
  __int64 v9; // [rsp+58h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+60h] [rbp-19h] BYREF
  int *v11; // [rsp+80h] [rbp+7h]
  __int64 v12; // [rsp+88h] [rbp+Fh]
  __int64 *v13; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]
  __int64 *v15; // [rsp+A0h] [rbp+27h]
  __int64 v16; // [rsp+A8h] [rbp+2Fh]
  __int64 *v17; // [rsp+B0h] [rbp+37h]
  __int64 v18; // [rsp+B8h] [rbp+3Fh]

  if ( *(_QWORD *)&qword_140E37798 )
  {
    v1 = a1[2424];
    v2 = a1[2452];
    if ( **(_DWORD **)&qword_140E37798 > 5u )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&qword_140E37798 + 16LL) & 1) == 0
        || (v3 = 1,
            (*(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL) & 1LL) != *(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL)) )
      {
        v3 = 0;
      }
      if ( v3 )
      {
        v6 = *(unsigned __int16 *)a1;
        v11 = &v6;
        v7 = a1[2336];
        v13 = &v7;
        v15 = &v8;
        v17 = &v9;
        v8 = v1;
        v12 = 4LL;
        v14 = 8LL;
        v16 = 8LL;
        v9 = v2;
        v18 = 8LL;
        tlgWriteEx_EtwWriteEx(
          *(__int64 *)&qword_140E37798,
          (unsigned __int8 *)&byte_140058649,
          *(__int64 *)&qword_140E37798,
          1u,
          v4,
          v5,
          6u,
          &v10);
      }
    }
  }
}
