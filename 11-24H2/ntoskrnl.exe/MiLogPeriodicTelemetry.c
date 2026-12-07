/*
 * XREFs of MiLogPeriodicTelemetry
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteEx_EtwWriteEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEnumerateSlabAllocatorsEx
 */

unsigned __int64 __fastcall MiLogPeriodicTelemetry(ULONG *a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // r14d
  _DWORD *v11; // rdi
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // r8
  __int64 v19; // r10
  int v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+30h] [rbp-D8h]
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  __int64 *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  __int64 *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  __int64 *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int64 *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  __int64 *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  __int64 *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  __int64 *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  __int64 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  __int64 *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  __int64 *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]
  _UNKNOWN *retaddr; // [rsp+1E0h] [rbp+D8h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( !*(_QWORD *)&qword_140E37698 )
  {
    return result;
  }
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  if ( a1 != &MiSystemPartition || *((_QWORD *)a1 + 2304) )
  {
    result = v3 - *((_QWORD *)a1 + 2304);
    if ( result < 0x165A0BC00LL )
    {
      return result;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( a1[4345] && **(_DWORD **)&qword_140E37698 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000400LL) )
  {
    v23 = v6;
    v36 = &v23;
    LODWORD(v22) = *(unsigned __int16 *)a1;
    v37 = 8LL;
    v38 = &v22;
    v40 = &v24;
    v39 = 4LL;
    v24 = 0x1000000LL;
    v41 = 8LL;
    tlgWriteAgg(v5, (unsigned __int8 *)&dword_14005A6DC, v5, 5u, v35);
  }
  if ( *((_QWORD *)a1 + 2086)
    && **(_DWORD **)&qword_140E37698 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000400LL) )
  {
    v24 = v8;
    v36 = &v24;
    LODWORD(v22) = *(unsigned __int16 *)a1;
    v37 = 8LL;
    v38 = &v22;
    v40 = &v23;
    v39 = 4LL;
    v23 = 0x1000000LL;
    v41 = 8LL;
    tlgWriteAgg(v7, (unsigned __int8 *)word_14005A2B2, v7, 5u, v35);
  }
  if ( **(_DWORD **)&qword_140E37698 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000400LL) )
  {
    v24 = *((_QWORD *)a1 + 2088);
    v37 = 8LL;
    v36 = &v24;
    v23 = *((_QWORD *)a1 + 2089);
    v38 = &v23;
    v30 = *((_QWORD *)a1 + 2090);
    v40 = &v30;
    v31 = *((_QWORD *)a1 + 2091);
    v42 = &v31;
    v32 = *((_QWORD *)a1 + 2092);
    v44 = &v32;
    v33 = *((_QWORD *)a1 + 2093);
    v46 = &v33;
    v34 = a1[4188];
    v48 = &v34;
    v27 = a1[4189];
    v50 = &v27;
    v28 = a1[4190];
    v52 = &v28;
    v29 = a1[4191];
    v54 = &v29;
    v25 = *((_QWORD *)a1 + 2096);
    v56 = &v25;
    LODWORD(v22) = *(unsigned __int16 *)a1;
    v58 = &v22;
    v60 = &v26;
    v39 = 8LL;
    v41 = 8LL;
    v43 = 8LL;
    v45 = 8LL;
    v47 = 8LL;
    v49 = 8LL;
    v51 = 8LL;
    v53 = 8LL;
    v55 = 8LL;
    v57 = 8LL;
    v59 = 4LL;
    v26 = 0x1000000LL;
    v61 = 8LL;
    tlgWriteAgg(v9, (unsigned __int8 *)byte_14005A315, v9, 0xFu, v35);
  }
  MiEnumerateSlabAllocatorsEx((__int64)a1, (__int64)MiLogPeriodicTelemetryForSlabAllocator, 0LL, 0xFFFFFFFF, 9u);
  v10 = 0;
  v11 = a1 + 4129;
  do
  {
    v12 = (int)*(v11 - 1);
    v13 = 0;
    if ( (_DWORD)v12 )
    {
      v13 = 1;
      *(v11 - 1) = 0;
    }
    if ( *v11 )
    {
      v13 = 1;
      *v11 = 0;
    }
    if ( v11[1] )
    {
      v13 = 1;
      v11[1] = 0;
    }
    if ( v11[2] )
    {
      v11[2] = 0;
    }
    else if ( !v13 )
    {
      goto LABEL_31;
    }
    if ( **(_DWORD **)&qword_140E37698 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000800LL) )
    {
      v29 = v15;
      v36 = &v26;
      v26 = v12;
      v38 = &v25;
      v37 = 8LL;
      v40 = &v29;
      v25 = v17;
      v42 = &v28;
      v44 = &v22;
      LODWORD(v23) = *(unsigned __int16 *)a1;
      v46 = &v23;
      v48 = &v27;
      v39 = 8LL;
      v41 = 8LL;
      v28 = v16;
      v43 = 8LL;
      LODWORD(v22) = v10;
      v45 = 4LL;
      v47 = 4LL;
      v27 = 0x1000000LL;
      v49 = 8LL;
      tlgWriteAgg(v14, (unsigned __int8 *)&word_14005A746, v14, 9u, v35);
    }
LABEL_31:
    ++v10;
    v11 += 12;
  }
  while ( v10 < 3 );
  if ( a1 == &MiSystemPartition
    && !*((_QWORD *)a1 + 2304)
    && **(_DWORD **)&qword_140E37698 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E37698, 0x400000000000LL) )
  {
    v26 = v18;
    v36 = &v26;
    v37 = 8LL;
    v25 = 0x80000000LL;
    v39 = 8LL;
    v38 = &v25;
    tlgWriteEx_EtwWriteEx(v19, (unsigned __int8 *)&byte_14005A821, v18, 1u, v20, v21, 4u, v35);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  *((_QWORD *)a1 + 2304) = v3;
  return result;
}
