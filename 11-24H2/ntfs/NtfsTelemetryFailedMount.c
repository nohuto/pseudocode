/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1400FEDD8
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedMount(__int128 **a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v8; // r15
  __int64 v9; // r14
  _DWORD *inserted; // rax
  _DWORD *v11; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v13; // rcx
  const GUID *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // al
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // edx
  BOOLEAN NewElement; // [rsp+30h] [rbp-258h] BYREF
  char v28; // [rsp+31h] [rbp-257h] BYREF
  bool v29; // [rsp+32h] [rbp-256h] BYREF
  bool v30; // [rsp+33h] [rbp-255h] BYREF
  int v31; // [rsp+34h] [rbp-254h] BYREF
  int v32; // [rsp+38h] [rbp-250h] BYREF
  int v33; // [rsp+3Ch] [rbp-24Ch] BYREF
  int v34; // [rsp+40h] [rbp-248h] BYREF
  int v35; // [rsp+44h] [rbp-244h] BYREF
  __int64 v36; // [rsp+48h] [rbp-240h] BYREF
  __int64 v37; // [rsp+50h] [rbp-238h] BYREF
  __int64 v38; // [rsp+58h] [rbp-230h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp-228h] BYREF
  __int64 v40; // [rsp+70h] [rbp-218h]
  int v41; // [rsp+78h] [rbp-210h]
  __int64 v42; // [rsp+7Ch] [rbp-20Ch]
  int v43; // [rsp+84h] [rbp-204h]
  __int128 v44; // [rsp+88h] [rbp-200h] BYREF
  _BYTE v45[32]; // [rsp+A0h] [rbp-1E8h] BYREF
  __int64 *v46; // [rsp+C0h] [rbp-1C8h]
  __int64 v47; // [rsp+C8h] [rbp-1C0h]
  __int64 v48; // [rsp+D0h] [rbp-1B8h]
  __int64 v49; // [rsp+D8h] [rbp-1B0h]
  int *v50; // [rsp+E0h] [rbp-1A8h]
  __int64 v51; // [rsp+E8h] [rbp-1A0h]
  __int64 v52; // [rsp+F0h] [rbp-198h]
  __int64 v53; // [rsp+F8h] [rbp-190h]
  __int64 v54; // [rsp+100h] [rbp-188h]
  __int64 v55; // [rsp+108h] [rbp-180h]
  char *v56; // [rsp+110h] [rbp-178h]
  __int64 v57; // [rsp+118h] [rbp-170h]
  __int64 v58; // [rsp+120h] [rbp-168h]
  __int64 v59; // [rsp+128h] [rbp-160h]
  _DWORD *v60; // [rsp+130h] [rbp-158h]
  __int64 v61; // [rsp+138h] [rbp-150h]
  __int64 v62; // [rsp+140h] [rbp-148h]
  _DWORD v63[2]; // [rsp+148h] [rbp-140h] BYREF
  _DWORD *v64; // [rsp+150h] [rbp-138h]
  __int64 v65; // [rsp+158h] [rbp-130h]
  __int64 v66; // [rsp+160h] [rbp-128h]
  _DWORD v67[2]; // [rsp+168h] [rbp-120h] BYREF
  _DWORD *v68; // [rsp+170h] [rbp-118h]
  __int64 v69; // [rsp+178h] [rbp-110h]
  __int64 v70; // [rsp+180h] [rbp-108h]
  _DWORD v71[2]; // [rsp+188h] [rbp-100h] BYREF
  _DWORD *v72; // [rsp+190h] [rbp-F8h]
  __int64 v73; // [rsp+198h] [rbp-F0h]
  __int64 v74; // [rsp+1A0h] [rbp-E8h]
  _DWORD v75[2]; // [rsp+1A8h] [rbp-E0h] BYREF
  int *v76; // [rsp+1B0h] [rbp-D8h]
  __int64 v77; // [rsp+1B8h] [rbp-D0h]
  int *v78; // [rsp+1C0h] [rbp-C8h]
  __int64 v79; // [rsp+1C8h] [rbp-C0h]
  bool *v80; // [rsp+1D0h] [rbp-B8h]
  __int64 v81; // [rsp+1D8h] [rbp-B0h]
  __int128 *v82; // [rsp+1E0h] [rbp-A8h]
  __int64 v83; // [rsp+1E8h] [rbp-A0h]
  __int64 v84; // [rsp+1F0h] [rbp-98h]
  __int64 v85; // [rsp+1F8h] [rbp-90h]
  bool *v86; // [rsp+200h] [rbp-88h]
  __int64 v87; // [rsp+208h] [rbp-80h]
  int *v88; // [rsp+210h] [rbp-78h]
  __int64 v89; // [rsp+218h] [rbp-70h]
  int *v90; // [rsp+220h] [rbp-68h]
  __int64 v91; // [rsp+228h] [rbp-60h]
  __int64 *v92; // [rsp+230h] [rbp-58h]
  __int64 v93; // [rsp+238h] [rbp-50h]
  __int64 *v94; // [rsp+240h] [rbp-48h]
  __int64 v95; // [rsp+248h] [rbp-40h]

  v44 = 0LL;
  NewElement = 0;
  v8 = 0;
  v31 = 0;
  if ( a1 && *a1 )
    v44 = **a1;
  v42 = 0LL;
  v43 = 0;
  v41 = a3;
  v40 = a4;
  v9 = a2 + 7824;
  Buffer = *(_OWORD *)(a2 + 7824);
  ExAcquireFastMutex(&stru_1400995E0);
  inserted = RtlInsertElementGenericTableAvl(&Table, &Buffer, 0x28u, &NewElement);
  v11 = inserted;
  if ( inserted )
  {
    ++inserted[7];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = NewElement ? 0LL : UnbiasedInterruptTime - *((_QWORD *)v11 + 4);
    if ( NewElement || v13 > 0x861C46800LL )
    {
      *((_QWORD *)v11 + 4) = UnbiasedInterruptTime;
      v31 = v11[7];
      v11[7] = 0;
      v8 = 1;
    }
  }
  ExReleaseFastMutex(&stru_1400995E0);
  if ( v8 && (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL) )
  {
    v36 = 0x1000000LL;
    v46 = &v36;
    v47 = 8LL;
    v48 = v9;
    v49 = 16LL;
    v32 = *(_DWORD *)(a2 + 8536);
    v50 = &v32;
    v51 = 4LL;
    v52 = a2 + 8512;
    v53 = 16LL;
    v54 = a2 + 8528;
    v55 = 8LL;
    if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
      && (v15 = *(_QWORD *)(a2 + 248)) != 0
      && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
    {
      v17 = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
    }
    else
    {
      v17 = (char)v14;
    }
    v28 = v17;
    v56 = &v28;
    v57 = 1LL;
    v58 = a2 + 7808;
    v59 = 16LL;
    v18 = *(unsigned __int16 *)(a2 + 6664);
    v19 = *(_QWORD *)(a2 + 6672);
    v60 = v63;
    v61 = 2LL;
    v62 = v19;
    v63[0] = v18;
    v63[1] = (_DWORD)v14;
    v20 = *(unsigned __int16 *)(a2 + 6680);
    v21 = *(_QWORD *)(a2 + 6688);
    v64 = v67;
    v65 = 2LL;
    v66 = v21;
    v67[0] = v20;
    v67[1] = (_DWORD)v14;
    v22 = *(unsigned __int16 *)(a2 + 6696);
    v23 = *(_QWORD *)(a2 + 6704);
    v68 = v71;
    v69 = 2LL;
    v70 = v23;
    v71[0] = v22;
    v71[1] = (_DWORD)v14;
    v24 = *(unsigned __int16 *)(a2 + 6712);
    v25 = *(_QWORD *)(a2 + 6720);
    v72 = v75;
    v73 = 2LL;
    v74 = v25;
    v75[0] = v24;
    v75[1] = (_DWORD)v14;
    v26 = (int)v14;
    if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
      v26 = *(_DWORD *)(a2 + 6660);
    v33 = v26;
    v76 = &v33;
    v77 = 4LL;
    v34 = *(_DWORD *)(a2 + 6792);
    v78 = &v34;
    v79 = 4LL;
    v29 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v80 = &v29;
    v81 = 1LL;
    v82 = &v44;
    v83 = 16LL;
    v84 = a2 + 7840;
    v85 = 16LL;
    v30 = (*(_DWORD *)(a2 + 24) & 0x40) != 0;
    v86 = &v30;
    v87 = 1LL;
    v35 = a3;
    v88 = &v35;
    v89 = 4LL;
    v90 = &v31;
    v91 = 4LL;
    v37 = a4;
    v92 = &v37;
    v93 = 8LL;
    v38 = a5;
    v94 = &v38;
    v95 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073FC0,
      0LL,
      v14,
      0x1Bu,
      (PEVENT_DATA_DESCRIPTOR)v45);
  }
}
