/*
 * XREFs of SmpEventWriteString2
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteString2(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // ecx
  int v6; // r8d
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  __int16 v9; // [rsp+20h] [rbp-60h] BYREF
  __int16 v10; // [rsp+24h] [rbp-5Ch] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  __int16 *v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+4Ch] [rbp-34h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  int v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+5Ch] [rbp-24h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]

  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, &SmssEvt_FileRename_Info) )
    {
      v5 = *a2;
      v6 = *a3;
      v7 = *a2;
      UserData.Reserved = 0;
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v9 = v7 >> 1;
      v10 = (unsigned __int16)v6 >> 1;
      UserData.Ptr = (ULONGLONG)&v9;
      v12 = &v10;
      v15 = *((_QWORD *)a2 + 1);
      v8 = *((_QWORD *)a3 + 1);
      UserData.Size = 2;
      v13 = 2;
      v16 = v5;
      v19 = v6;
      v18 = v8;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_FileRename_Info, 4u, &UserData);
    }
  }
}
