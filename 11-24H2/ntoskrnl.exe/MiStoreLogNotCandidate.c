/*
 * XREFs of MiStoreLogNotCandidate
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiStoreLogNotCandidate(int a1)
{
  __int64 v1; // r8
  int v2; // r9d
  int v3; // r10d
  int v4; // [rsp+20h] [rbp-88h]
  int v5; // [rsp+28h] [rbp-80h]
  int v6; // [rsp+40h] [rbp-68h] BYREF
  int v7; // [rsp+44h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+50h] [rbp-58h] BYREF
  int *v9; // [rsp+70h] [rbp-38h]
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+7Ch] [rbp-2Ch]
  int *v12; // [rsp+80h] [rbp-28h]
  int v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+8Ch] [rbp-1Ch]

  if ( *(_QWORD *)&qword_140E37698
    && a1 != -1073741401
    && **(_DWORD **)&qword_140E37698 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000002LL) )
  {
    v11 = 0;
    v14 = 0;
    v9 = &v6;
    v6 = v2;
    v12 = &v7;
    v10 = 4;
    v13 = 4;
    v7 = v3;
    tlgWriteEx_EtwWriteEx(v1, (unsigned __int8 *)&word_14005A11E, v1, 1u, v4, v5, 4u, &v8);
  }
}
