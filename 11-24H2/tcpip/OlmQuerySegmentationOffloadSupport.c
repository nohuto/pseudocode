/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x140079758
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpUpdateSegmentationOffloadForTcb @ 0x1400796F0 (TcpUpdateSegmentationOffloadForTcb.c)
 * Callees:
 *     InetInspectOffload @ 0x140079F50 (InetInspectOffload.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        bool *a6)
{
  unsigned int v7; // esi
  __int64 v8; // rdx
  char v9; // r13
  __int64 v10; // r10
  _DWORD *v11; // rdi
  _BYTE *v12; // r8
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // eax
  _BYTE *v16; // r10
  char v17; // r9
  _DWORD *v18; // r8
  char v19; // r11
  unsigned int v20; // ecx
  __int64 v21; // rax
  bool v22; // zf
  __int64 v23; // rax
  unsigned int v25; // eax
  bool v26; // al
  unsigned int v27; // eax
  bool v28; // al
  char v29; // [rsp+70h] [rbp-90h] BYREF
  char v30; // [rsp+71h] [rbp-8Fh] BYREF
  char v31; // [rsp+72h] [rbp-8Eh] BYREF
  char v32; // [rsp+73h] [rbp-8Dh] BYREF
  char v33; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v35; // [rsp+80h] [rbp-80h]
  __int16 v36; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v37; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v38; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp-60h] BYREF
  int v40; // [rsp+A4h] [rbp-5Ch] BYREF
  int v41; // [rsp+A8h] [rbp-58h] BYREF
  int v42; // [rsp+ACh] [rbp-54h] BYREF
  int v43; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+B4h] [rbp-4Ch] BYREF
  int v45; // [rsp+B8h] [rbp-48h] BYREF
  int v46; // [rsp+BCh] [rbp-44h] BYREF
  void *UserData; // [rsp+C0h] [rbp-40h] BYREF
  int v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+CCh] [rbp-34h]
  void *v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+DCh] [rbp-24h]
  unsigned int *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  int *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  int *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  int *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  char *v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  __int16 *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  int *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  int *v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  int *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  _DWORD **v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  _DWORD **v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  __int64 *v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  char *v79; // [rsp+1B0h] [rbp+B0h]
  __int64 v80; // [rsp+1B8h] [rbp+B8h]
  char *v81; // [rsp+1C0h] [rbp+C0h]
  __int64 v82; // [rsp+1C8h] [rbp+C8h]
  char *v83; // [rsp+1D0h] [rbp+D0h]
  __int64 v84; // [rsp+1D8h] [rbp+D8h]
  char *v85; // [rsp+1E0h] [rbp+E0h]
  __int64 v86; // [rsp+1E8h] [rbp+E8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = -1073741637;
  v35 = a2;
  v8 = *(_QWORD *)(a1 + 920);
  v38 = a3;
  v9 = 0;
  v37 = a4;
  v34 = a5;
  v10 = *(_QWORD *)(v8 + 8);
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v11 = *(_DWORD **)(v10 + 24);
  v12 = *(_BYTE **)(v10 + 48);
  if ( v11 )
  {
    v13 = 2 * *(_DWORD *)(a1 + 176);
    if ( !*(_WORD *)(a1 + 812)
      && (TcpAllowUnconstrainedInterfaceLso || *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) == v10) )
    {
      if ( v12[81] >= 2u )
      {
        v9 = v12[205];
        v29 = v12[197];
        v30 = v12[198];
      }
      v14 = v11[44];
      if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
      {
        if ( (v14 & 2) != 0 )
        {
          v25 = v11[40];
          if ( v25 )
          {
            if ( v25 >= v13 && !(unsigned int)InetInspectOffload(a1, *(_QWORD *)(a1 + 904)) )
            {
              v16 = (_BYTE *)v34;
              v19 = v30;
              *v38 = v11[40];
              *v37 = v11[41];
              *v16 = (v11[42] & 0xC) == 4;
              v26 = (v11[42] & 3) == 1;
              *a6 = v26;
              if ( v31 )
                *a6 = v19 & v26;
              v18 = v35;
              v7 = 0;
              *v35 = 1;
              goto LABEL_28;
            }
          }
        }
LABEL_30:
        v19 = v30;
        v16 = (_BYTE *)v34;
        v18 = v35;
LABEL_28:
        v17 = v29;
        goto LABEL_16;
      }
      if ( (v14 & 1) != 0 )
      {
        v15 = v11[37];
        if ( v15 )
        {
          if ( v15 >= v13 && !(unsigned int)InetInspectOffload(a1, *(_QWORD *)(a1 + 904)) )
          {
            v16 = (_BYTE *)v34;
            v17 = v29;
            *v38 = v11[37];
            *v37 = v11[38];
            *v16 = 1;
            *a6 = 1;
            if ( v31 )
              *a6 = v17 & 1;
            v18 = v35;
            *v35 = 1;
LABEL_15:
            v19 = v30;
            v7 = 0;
            goto LABEL_16;
          }
        }
      }
      if ( (v11[44] & 1) == 0 )
        goto LABEL_30;
      v27 = v11[33];
      if ( v27 )
      {
        if ( v27 >= v13 && !(unsigned int)InetInspectOffload(a1, *(_QWORD *)(a1 + 904)) )
        {
          v16 = (_BYTE *)v34;
          v17 = v29;
          *v38 = v11[33];
          *v37 = v11[34];
          *v16 = (v11[35] & 3) == 1;
          v28 = (v11[35] & 0xC) == 4;
          *a6 = v28;
          if ( v31 )
            *a6 = v17 & v28;
          v18 = v35;
          *v35 = 0;
          goto LABEL_15;
        }
        goto LABEL_30;
      }
      v17 = v29;
      v19 = v30;
    }
    else
    {
      v17 = 0;
      v19 = 0;
    }
    v16 = (_BYTE *)v34;
    v18 = v35;
LABEL_16:
    if ( (unsigned int)dword_140229448 > 5 )
    {
      v20 = v11[44];
      v53 = &v39;
      v40 = v20 & 1;
      v39 = v7;
      v55 = &v40;
      v57 = &v41;
      v42 = *(unsigned __int16 *)(a1 + 812);
      v59 = &v42;
      v43 = TcpAllowUnconstrainedInterfaceLso;
      v61 = &v43;
      v21 = *(_QWORD *)(a1 + 32);
      v54 = 4LL;
      v56 = 4LL;
      v41 = (v20 >> 1) & 1;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v22 = *(_QWORD *)(*(_QWORD *)v21 + 8LL) == *(_QWORD *)(*(_QWORD *)(a1 + 920) + 8LL);
      v63 = &v30;
      v23 = *(_QWORD *)(a1 + 24);
      v30 = !v22;
      v64 = 1LL;
      LOWORD(v20) = *(_WORD *)(v23 + 24);
      v65 = &v36;
      v44 = v11[33];
      v67 = &v44;
      v45 = v11[37];
      v69 = &v45;
      v46 = v11[40];
      v71 = &v46;
      LODWORD(v37) = (unsigned __int8)*v16;
      v73 = &v37;
      LODWORD(v38) = *a6;
      v75 = &v38;
      LODWORD(v34) = *v18;
      v77 = &v34;
      v79 = &v29;
      v81 = &v32;
      v36 = v20;
      v66 = 2LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 4LL;
      v76 = 4LL;
      v78 = 4LL;
      v29 = v9;
      v80 = 1LL;
      v32 = v17;
      v82 = 1LL;
      v84 = 1LL;
      v83 = &v33;
      v86 = 1LL;
      v85 = &v31;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_140229450;
      v33 = v19;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v48 = *(unsigned __int16 *)off_140229450;
      v50 = &unk_1401F889F;
      v52 = 1;
      v49 = 2;
      v51 = 361;
      LODWORD(v35) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    return v7;
  }
  if ( (unsigned int)dword_140229448 > 5 )
    tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, &unk_1401F8855, 0LL, 0LL, 2, &EventDescriptor);
  return v7;
}
