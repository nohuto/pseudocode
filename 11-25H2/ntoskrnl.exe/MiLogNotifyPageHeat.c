/*
 * XREFs of MiLogNotifyPageHeat
 * Callers:
 *     MiIssuePageHeatList
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall MiLogNotifyPageHeat(_DWORD *a1)
{
  _UNKNOWN **v1; // rax
  unsigned __int64 *v3; // r14
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int8 CurrentIrql; // bl
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int8 *v13; // rdx
  int *v14; // rax
  unsigned __int64 v15; // rcx
  int v17; // [rsp+28h] [rbp-99h]
  int v18; // [rsp+30h] [rbp-91h]
  unsigned __int16 v19; // [rsp+48h] [rbp-79h] BYREF
  int v20; // [rsp+4Ch] [rbp-75h] BYREF
  int v21; // [rsp+50h] [rbp-71h] BYREF
  int v22; // [rsp+54h] [rbp-6Dh] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+68h] [rbp-59h] BYREF
  int *v26; // [rsp+88h] [rbp-39h]
  __int64 v27; // [rsp+90h] [rbp-31h]
  unsigned __int64 *v28; // [rsp+98h] [rbp-29h]
  __int64 v29; // [rsp+A0h] [rbp-21h]
  unsigned __int64 *v30; // [rsp+A8h] [rbp-19h]
  __int64 v31; // [rsp+B0h] [rbp-11h]
  int *v32; // [rsp+B8h] [rbp-9h]
  __int64 v33; // [rsp+C0h] [rbp-1h]
  int *v34; // [rsp+C8h] [rbp+7h]
  __int64 v35; // [rsp+D0h] [rbp+Fh]
  unsigned __int16 *v36; // [rsp+D8h] [rbp+17h]
  __int64 v37; // [rsp+E0h] [rbp+1Fh]
  _DWORD *v38; // [rsp+E8h] [rbp+27h]
  int v39; // [rsp+F0h] [rbp+2Fh]
  int v40; // [rsp+F4h] [rbp+33h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+5Fh] BYREF

  v1 = &retaddr;
  if ( !*(_QWORD *)&qword_140E37798 )
  {
    return (char)v1;
  }
  if ( !**(_DWORD **)&qword_140E37798 )
  {
    return (char)v1;
  }
  LOBYTE(v1) = tlgKeywordOn(*(__int64 *)&qword_140E37798, 64LL);
  if ( !(_BYTE)v1 )
  {
    return (char)v1;
  }
  v3 = (unsigned __int64 *)(a1 + 4);
  v4 = 0LL;
  v5 = a1 + 4;
  v6 = (unsigned __int64)&a1[2 * a1[1] + 4];
  if ( (unsigned __int64)(a1 + 4) < v6 )
  {
    do
    {
      v7 = (*v5 & 0x3FFLL) + 1;
      v8 = (*v5 >> 10) & 3LL;
      if ( ((*v5 >> 10) & 3) != 0 )
      {
        do
        {
          v7 <<= 9;
          LODWORD(v8) = v8 - 1;
        }
        while ( (_DWORD)v8 );
      }
      v4 += v7;
      ++v5;
    }
    while ( (unsigned __int64)v5 < v6 );
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = 15LL;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( (*a1 & 1) != 0 )
  {
    if ( **(_DWORD **)&qword_140E37798 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140E37798, 64LL) )
    {
      goto LABEL_18;
    }
    v15 = *v3;
    v13 = (unsigned __int8 *)&byte_14005997D;
    v22 = a1[1];
    v26 = &v22;
    v28 = &v24;
    v23 = v15 >> 12;
    v30 = &v23;
    v24 = v4;
    v21 = (v15 & 0x3FF) + 1;
    v20 = (v15 >> 10) & 3;
    v32 = &v21;
    v14 = &v20;
  }
  else
  {
    if ( **(_DWORD **)&qword_140E37798 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140E37798, 64LL) )
    {
      goto LABEL_18;
    }
    v12 = *v3;
    v13 = (unsigned __int8 *)byte_140059A03;
    v20 = a1[1];
    v26 = &v20;
    v28 = &v23;
    v24 = v12 >> 12;
    v30 = &v24;
    v23 = v4;
    v21 = (v12 & 0x3FF) + 1;
    v22 = (v12 >> 10) & 3;
    v32 = &v21;
    v14 = &v22;
  }
  v34 = v14;
  v19 = *((_WORD *)a1 + 2);
  v39 = 8 * v19;
  v36 = &v19;
  v29 = 8LL;
  v27 = 4LL;
  v31 = 8LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 2LL;
  v38 = a1 + 4;
  v40 = 0;
  tlgWriteEx_EtwWriteEx(v11, v13, v11, 1u, v17, v18, 9u, &v25);
LABEL_18:
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  LOBYTE(v1) = CurrentIrql;
  __writecr8(CurrentIrql);
  return (char)v1;
}
