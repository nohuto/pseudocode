/*
 * XREFs of OlmQuerySegmentationOffloadSupport
 * Callers:
 *     TcpBeginTcbSend
 *     TcpUpdateSegmentationOffloadForTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     InetInspectOffload
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        unsigned __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        bool *a6)
{
  unsigned int v7; // esi
  __int64 v8; // rdx
  char v9; // r13
  __int64 v10; // r10
  __int64 v11; // rdi
  _BYTE *v12; // r8
  unsigned int v13; // r15d
  __int16 v14; // r8
  int v15; // eax
  unsigned int v16; // eax
  _BYTE *v17; // r10
  char v18; // r9
  _DWORD *v19; // r8
  char v20; // r11
  unsigned int v21; // ecx
  __int64 v22; // rax
  bool v23; // zf
  __int64 v24; // rax
  unsigned int v26; // eax
  bool v27; // al
  unsigned int v28; // eax
  bool v29; // al
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  char v32; // [rsp+70h] [rbp-90h] BYREF
  char v33; // [rsp+71h] [rbp-8Fh] BYREF
  bool v34; // [rsp+72h] [rbp-8Eh] BYREF
  char v35; // [rsp+73h] [rbp-8Dh] BYREF
  char v36; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v38; // [rsp+80h] [rbp-80h]
  __int16 v39; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v40; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v41; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v42; // [rsp+A0h] [rbp-60h] BYREF
  int v43; // [rsp+A4h] [rbp-5Ch] BYREF
  int v44; // [rsp+A8h] [rbp-58h] BYREF
  int v45; // [rsp+ACh] [rbp-54h] BYREF
  int v46; // [rsp+B0h] [rbp-50h] BYREF
  int v47; // [rsp+B4h] [rbp-4Ch] BYREF
  int v48; // [rsp+B8h] [rbp-48h] BYREF
  int v49; // [rsp+BCh] [rbp-44h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  void *v51; // [rsp+D0h] [rbp-30h]
  int v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+DCh] [rbp-24h]
  unsigned int *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  int *v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  int *v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  int *v62; // [rsp+120h] [rbp+20h]
  __int64 v63; // [rsp+128h] [rbp+28h]
  char *v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+138h] [rbp+38h]
  __int16 *v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+148h] [rbp+48h]
  int *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  int *v70; // [rsp+160h] [rbp+60h]
  __int64 v71; // [rsp+168h] [rbp+68h]
  int *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  _DWORD **v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  _DWORD **v76; // [rsp+190h] [rbp+90h]
  __int64 v77; // [rsp+198h] [rbp+98h]
  __int64 *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  char *v80; // [rsp+1B0h] [rbp+B0h]
  __int64 v81; // [rsp+1B8h] [rbp+B8h]
  char *v82; // [rsp+1C0h] [rbp+C0h]
  __int64 v83; // [rsp+1C8h] [rbp+C8h]
  char *v84; // [rsp+1D0h] [rbp+D0h]
  __int64 v85; // [rsp+1D8h] [rbp+D8h]
  bool *v86; // [rsp+1E0h] [rbp+E0h]
  __int64 v87; // [rsp+1E8h] [rbp+E8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = -1073741637;
  v38 = a2;
  v8 = *(_QWORD *)(a1 + 920);
  v41 = a3;
  v9 = 0;
  v40 = (_DWORD *)a4;
  v37 = a5;
  v10 = *(_QWORD *)(v8 + 8);
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v11 = *(_QWORD *)(v10 + 24);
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
        v32 = v12[197];
        v33 = v12[198];
      }
      v14 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v15 = *(_DWORD *)(v11 + 176);
      if ( v14 == 23 )
      {
        if ( (v15 & 2) != 0 )
        {
          v26 = *(_DWORD *)(v11 + 160);
          if ( v26 )
          {
            if ( v26 >= v13
              && !(unsigned int)InetInspectOffload(
                                  a1,
                                  *(KSPIN_LOCK **)(a1 + 904),
                                  23,
                                  a4,
                                  *(_WORD *)(a1 + 116),
                                  *(_WORD *)(a1 + 118),
                                  *(unsigned int ***)(a1 + 32),
                                  (volatile signed __int64 *)v8,
                                  v30,
                                  *(_QWORD *)(v11 + 16),
                                  v9,
                                  v31,
                                  &v34) )
            {
              v17 = (_BYTE *)v37;
              v20 = v33;
              *v41 = *(_DWORD *)(v11 + 160);
              *v40 = *(_DWORD *)(v11 + 164);
              *v17 = (*(_DWORD *)(v11 + 168) & 0xC) == 4;
              v27 = (*(_DWORD *)(v11 + 168) & 3) == 1;
              *a6 = v27;
              if ( v34 )
              {
                *a6 = v20 & v27;
              }
              v19 = v38;
              v7 = 0;
              *v38 = 1;
              goto LABEL_28;
            }
          }
        }
LABEL_30:
        v20 = v33;
        v17 = (_BYTE *)v37;
        v19 = v38;
LABEL_28:
        v18 = v32;
        goto LABEL_16;
      }
      if ( (v15 & 1) != 0 )
      {
        v16 = *(_DWORD *)(v11 + 148);
        if ( v16 )
        {
          if ( v16 >= v13
            && !(unsigned int)InetInspectOffload(
                                a1,
                                *(KSPIN_LOCK **)(a1 + 904),
                                v14,
                                a4,
                                *(_WORD *)(a1 + 116),
                                *(_WORD *)(a1 + 118),
                                *(unsigned int ***)(a1 + 32),
                                (volatile signed __int64 *)v8,
                                v30,
                                *(_QWORD *)(v11 + 16),
                                v9,
                                v31,
                                &v34) )
          {
            v17 = (_BYTE *)v37;
            v18 = v32;
            *v41 = *(_DWORD *)(v11 + 148);
            *v40 = *(_DWORD *)(v11 + 152);
            *v17 = 1;
            *a6 = 1;
            if ( v34 )
            {
              *a6 = v18 & 1;
            }
            v19 = v38;
            *v38 = 1;
LABEL_15:
            v20 = v33;
            v7 = 0;
            goto LABEL_16;
          }
        }
      }
      if ( (*(_DWORD *)(v11 + 176) & 1) == 0 )
      {
        goto LABEL_30;
      }
      v28 = *(_DWORD *)(v11 + 132);
      if ( v28 )
      {
        if ( v28 >= v13
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(KSPIN_LOCK **)(a1 + 904),
                              *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
                              a4,
                              *(_WORD *)(a1 + 116),
                              *(_WORD *)(a1 + 118),
                              *(unsigned int ***)(a1 + 32),
                              *(volatile signed __int64 **)(a1 + 920),
                              v30,
                              *(_QWORD *)(v11 + 16),
                              v9,
                              v31,
                              &v34) )
        {
          v17 = (_BYTE *)v37;
          v18 = v32;
          *v41 = *(_DWORD *)(v11 + 132);
          *v40 = *(_DWORD *)(v11 + 136);
          *v17 = (*(_DWORD *)(v11 + 140) & 3) == 1;
          v29 = (*(_DWORD *)(v11 + 140) & 0xC) == 4;
          *a6 = v29;
          if ( v34 )
          {
            *a6 = v18 & v29;
          }
          v19 = v38;
          *v38 = 0;
          goto LABEL_15;
        }
        goto LABEL_30;
      }
      v18 = v32;
      v20 = v33;
    }
    else
    {
      v18 = 0;
      v20 = 0;
    }
    v17 = (_BYTE *)v37;
    v19 = v38;
LABEL_16:
    if ( (unsigned int)dword_140229448 > 5 )
    {
      v21 = *(_DWORD *)(v11 + 176);
      v54 = &v42;
      v43 = v21 & 1;
      v42 = v7;
      v56 = &v43;
      v58 = &v44;
      v45 = *(unsigned __int16 *)(a1 + 812);
      v60 = &v45;
      v46 = TcpAllowUnconstrainedInterfaceLso;
      v62 = &v46;
      v22 = *(_QWORD *)(a1 + 32);
      v55 = 4LL;
      v57 = 4LL;
      v44 = (v21 >> 1) & 1;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v23 = *(_QWORD *)(*(_QWORD *)v22 + 8LL) == *(_QWORD *)(*(_QWORD *)(a1 + 920) + 8LL);
      v64 = &v33;
      v24 = *(_QWORD *)(a1 + 24);
      v33 = !v23;
      v65 = 1LL;
      LOWORD(v21) = *(_WORD *)(v24 + 24);
      v66 = &v39;
      v47 = *(_DWORD *)(v11 + 132);
      v68 = &v47;
      v48 = *(_DWORD *)(v11 + 148);
      v70 = &v48;
      v49 = *(_DWORD *)(v11 + 160);
      v72 = &v49;
      LODWORD(v40) = (unsigned __int8)*v17;
      v74 = &v40;
      LODWORD(v41) = *a6;
      v76 = &v41;
      LODWORD(v37) = *v19;
      v78 = &v37;
      v80 = &v32;
      v82 = &v35;
      v39 = v21;
      v67 = 2LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      v32 = v9;
      v81 = 1LL;
      v35 = v18;
      v83 = 1LL;
      v85 = 1LL;
      v84 = &v36;
      v87 = 1LL;
      v86 = &v34;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_140229450;
      v36 = v20;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_140229450;
      v51 = &unk_1401F8860;
      v53 = 1;
      UserData.Reserved = 2;
      v52 = 361;
      LODWORD(v38) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 0x13u, &UserData);
    }
    return v7;
  }
  if ( (unsigned int)dword_140229448 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F89CA,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&EventDescriptor);
  }
  return v7;
}
