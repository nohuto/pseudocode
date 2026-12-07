/*
 * XREFs of MiLogSlabEntriesDemote
 * Callers:
 *     MiDemoteSlabEntries
 *     MiFreeUnusedSlabPages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall MiLogSlabEntriesDemote(unsigned __int16 **a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int16 *CurrentIrql; // rdi
  unsigned __int16 *v7; // r8
  bool v8; // al
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int8 v13; // r9
  unsigned __int8 *v14; // rdx
  unsigned __int16 *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edi
  _QWORD *v19; // r12
  unsigned int i; // r14d
  bool v21; // al
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int16 *v24; // rax
  unsigned int v25; // ecx
  bool v26; // al
  unsigned __int16 *v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-6Dh] BYREF
  __int64 v33; // [rsp+48h] [rbp-69h] BYREF
  __int64 v34; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 *v37; // [rsp+88h] [rbp-29h]
  __int64 v38; // [rsp+90h] [rbp-21h]
  unsigned int *v39; // [rsp+98h] [rbp-19h]
  __int64 v40; // [rsp+A0h] [rbp-11h]
  int *v41; // [rsp+A8h] [rbp-9h]
  __int64 v42; // [rsp+B0h] [rbp-1h]
  __int64 *v43; // [rsp+B8h] [rbp+7h]
  __int64 v44; // [rsp+C0h] [rbp+Fh]
  __int64 *v45; // [rsp+C8h] [rbp+17h]
  __int64 v46; // [rsp+D0h] [rbp+1Fh]
  __int64 *v47; // [rsp+D8h] [rbp+27h]
  __int64 v48; // [rsp+E0h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh] BYREF

  result = (unsigned __int64)&retaddr;
  v31 = a2;
  v4 = 0LL;
  if ( !*(_QWORD *)&qword_140E37798 )
  {
    return result;
  }
  CurrentIrql = (unsigned __int16 *)KeGetCurrentIrql();
  v35 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, v4);
    v4 = 0LL;
  }
  v7 = a1[11];
  if ( !v7 )
  {
    v18 = v31;
    v19 = a1 + 1;
    for ( i = 0; i < 9; ++i )
    {
      if ( *v19 )
      {
        if ( **(_DWORD **)&qword_140E37798 > 5u )
        {
          v21 = tlgKeywordOn(*(__int64 *)&qword_140E37798, 0x400000000400LL);
          v4 = 0LL;
          if ( v21 )
          {
            v33 = v23;
            v37 = &v33;
            v38 = 8LL;
            v39 = &v30;
            v24 = *a1;
            v30 = i;
            v40 = 4LL;
            v25 = *v24;
            v41 = (int *)&v29;
            v43 = (__int64 *)&v32;
            v45 = &v34;
            v29 = v25;
            v42 = 4LL;
            v32 = v18;
            v44 = 4LL;
            v34 = 0x1000000LL;
            v46 = 8LL;
            tlgWriteAgg(v22, (unsigned __int8 *)word_140059CC2, v22, 7u, v36);
            v4 = 0LL;
          }
        }
      }
      ++v19;
    }
    LOBYTE(CurrentIrql) = (_BYTE)v35;
    if ( **(_DWORD **)&qword_140E37798 <= 5u )
    {
      goto LABEL_19;
    }
    v26 = tlgKeywordOn(*(__int64 *)&qword_140E37798, 0x400000000400LL);
    v4 = 0LL;
    if ( !v26 )
    {
      goto LABEL_19;
    }
    v13 = 6;
    v14 = (unsigned __int8 *)&word_140059E46;
    v35 = a1[10];
    v37 = (__int64 *)&v35;
    v27 = *a1;
    v38 = 8LL;
    v28 = *v27;
    v39 = &v30;
    v41 = (int *)&v29;
    v43 = &v33;
    v30 = v28;
    v17 = v9;
    v40 = 4LL;
    v29 = v31;
    v42 = 4LL;
    v44 = 8LL;
    goto LABEL_18;
  }
  if ( a1[*((unsigned int *)v7 + 32) + 1] )
  {
    if ( **(_DWORD **)&qword_140E37798 > 5u )
    {
      v8 = tlgKeywordOn(*(__int64 *)&qword_140E37798, 0x400000000400LL);
      v4 = 0LL;
      if ( v8 )
      {
        v31 = v10;
        v37 = &v34;
        v13 = 8;
        v34 = v12;
        v39 = &v31;
        v14 = (unsigned __int8 *)&dword_140059D3C;
        v38 = 8LL;
        v40 = 4LL;
        v32 = *(_DWORD *)(v9 + 132);
        v41 = (int *)&v32;
        v15 = *a1;
        v42 = 4LL;
        v16 = *v15;
        v43 = (__int64 *)&v29;
        v45 = (__int64 *)&v30;
        v47 = &v33;
        v29 = v16;
        v17 = v11;
        v44 = 4LL;
        v30 = a2;
        v46 = 4LL;
        v48 = 8LL;
LABEL_18:
        v33 = 0x1000000LL;
        tlgWriteAgg(v17, v14, v9, v13, v36);
        v4 = 0LL;
      }
    }
  }
LABEL_19:
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = (_BYTE)CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  return result;
}
