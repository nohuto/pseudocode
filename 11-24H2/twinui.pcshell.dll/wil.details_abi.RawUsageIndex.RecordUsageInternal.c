/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memcmp_0
 *     memcpy_0
 *     memcpy_s_0
 *     memmove_0
 *     memset_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  char v7; // di
  unsigned __int16 v9; // r14
  unsigned __int8 *v10; // rbx
  char v11; // cl
  unsigned __int8 *v12; // r8
  unsigned __int64 v13; // r12
  unsigned __int8 *v14; // rsi
  unsigned __int8 *v15; // r13
  int v16; // ecx
  unsigned __int16 v17; // cx
  __int64 v18; // rax
  char v19; // r14
  unsigned int v20; // r13d
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int8 *v25; // rax
  unsigned __int16 v26; // r14
  unsigned __int8 *v27; // rsi
  unsigned __int8 *v28; // rax
  unsigned __int8 *v29; // r13
  int v30; // ecx
  unsigned __int64 v31; // r12
  unsigned __int8 *v32; // rsi
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // cx
  unsigned __int8 *v35; // rdx
  int v36; // r13d
  __int64 v37; // rcx
  unsigned int v38; // r12d
  char v39; // r14
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  __int64 v42; // rsi
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rcx
  size_t v45; // rdx
  size_t v46; // r8
  unsigned __int8 *v47; // r8
  unsigned __int64 v48; // rsi
  const void *v49; // r13
  size_t v50; // r14
  size_t v51; // rsi
  unsigned __int16 v53; // ax
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // ax
  unsigned __int8 *v56; // rax
  int v57; // edx
  unsigned int v58; // r13d
  unsigned int i; // esi
  unsigned __int8 *v60; // r8
  char v61; // [rsp+28h] [rbp-99h]
  char v62; // [rsp+28h] [rbp-99h]
  unsigned __int16 v63; // [rsp+2Ah] [rbp-97h]
  char v64; // [rsp+2Ch] [rbp-95h]
  unsigned __int16 v65; // [rsp+30h] [rbp-91h]
  unsigned __int8 *v66; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int8 *v67; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int16 v68; // [rsp+48h] [rbp-79h] BYREF
  char v69; // [rsp+4Ah] [rbp-77h]
  unsigned int v70; // [rsp+4Ch] [rbp-75h] BYREF
  unsigned __int16 v71; // [rsp+50h] [rbp-71h] BYREF
  __int128 v72; // [rsp+58h] [rbp-69h]
  unsigned __int16 v73; // [rsp+70h] [rbp-51h]
  char v74; // [rsp+72h] [rbp-4Fh]
  unsigned int Source; // [rsp+74h] [rbp-4Dh] BYREF
  unsigned __int16 Destination; // [rsp+78h] [rbp-49h] BYREF
  void *Buf2[2]; // [rsp+80h] [rbp-41h]
  __int64 v78; // [rsp+90h] [rbp-31h]
  const void *v79; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int16 v80; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v81; // [rsp+A8h] [rbp-19h]
  unsigned __int8 *v82; // [rsp+B8h] [rbp-9h]
  char v83; // [rsp+118h] [rbp+57h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( v6 )
  {
    v9 = *((_WORD *)this + 1);
    v10 = (unsigned __int8 *)(v6 + 10);
    v11 = *((_BYTE *)this + 4);
    v69 = v11;
    v12 = v10;
    v68 = v9;
    v70 = 0;
    v71 = 0;
    v72 = 0LL;
    v61 = 0;
    while ( 1 )
    {
      v13 = *((_QWORD *)this + 4);
      v67 = v10;
      v83 = v11;
      v66 = v10;
      if ( v11 == 1 )
      {
        v14 = v12 + 2;
        if ( (unsigned __int64)(v12 + 2) > v13 )
        {
          goto LABEL_77;
        }
        *(_QWORD *)&v72 = v12;
        if ( v12 )
        {
          v54 = *(_WORD *)v12;
        }
        else
        {
          *(_DWORD *)_o__errno() = 22;
          invalid_parameter_noinfo();
          v54 = 0;
        }
        v70 = v54;
      }
      else
      {
        v14 = v12;
        if ( v11 == 2 )
        {
          v14 = v12 + 4;
          if ( (unsigned __int64)(v12 + 4) > v13 )
          {
LABEL_77:
            *((_QWORD *)this + 4) = v10;
            goto LABEL_78;
          }
          *(_QWORD *)&v72 = v12;
          memcpy_s_0(&v70, 4uLL, v12, 4uLL);
          v9 = v68;
          v83 = v69;
        }
      }
      v71 = v9;
      if ( !v9 )
      {
        if ( (unsigned __int64)(v14 + 2) > v13 )
        {
          goto LABEL_77;
        }
        memcpy_s_0(&v71, 2uLL, v14, 2uLL);
        v14 += 2;
        v9 = v71;
        v83 = v69;
      }
      v15 = &v14[v9];
      if ( (unsigned __int64)v15 > v13 )
      {
        goto LABEL_77;
      }
      *((_QWORD *)&v72 + 1) = v14;
      v16 = a3 == v9 ? memcmp_0(a2, v14, a3) : a3 - v9;
      if ( v16 < 0 )
      {
        break;
      }
      if ( !v16 )
      {
        v17 = *((_WORD *)this + 3);
        LODWORD(v18) = -1;
        v19 = *((_BYTE *)this + 8);
        v10 = v15;
        v78 = -1LL;
        v65 = v17;
        LOWORD(v79) = v17;
        v64 = v19;
        BYTE2(v79) = v19;
        HIDWORD(v79) = 0;
        v80 = 0;
        v81 = 0LL;
        if ( !*((_QWORD *)this + 2) )
        {
          v58 = v70;
          for ( i = 0; i < v58; ++i )
          {
            v60 = (unsigned __int8 *)*((_QWORD *)this + 4);
            v67 = v10;
            if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v79, &v67, v60) )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, i);
              v83 = v69;
              LODWORD(v18) = v78;
              break;
            }
            v18 = wil::details_abi::UsageIndexProperty::Compare(&v79, a4, a5);
            v78 = v18;
            if ( (int)v18 <= 0 )
            {
              break;
            }
            v10 = v67;
          }
          v19 = BYTE2(v79);
          goto LABEL_36;
        }
        v20 = v70;
        v21 = (*((_QWORD *)this + 4) - (_QWORD)v10) / *((_QWORD *)this + 2);
        if ( v70 > v21 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v21);
          v20 = v70;
          v83 = v69;
        }
        v22 = *((unsigned __int16 *)this + 3);
        LOBYTE(v21) = *((_BYTE *)this + 8);
        v23 = *((_QWORD *)this + 2) * v20;
        *(_OWORD *)Buf2 = 0LL;
        v24 = v20;
        v25 = &v10[v23];
        v78 = v20;
        v82 = v25;
        v63 = v22;
        v73 = v22;
        v62 = v21;
        v74 = v21;
        Source = 0;
        Destination = 0;
        if ( v20 )
        {
          v26 = 0;
          while ( 1 )
          {
            v67 = (unsigned __int8 *)(v24 >> 1);
            v27 = &v10[*((_QWORD *)this + 2) * (v24 >> 1)];
            v28 = (unsigned __int8 *)*((_QWORD *)this + 4);
            v66 = v28;
            v29 = v27;
            if ( (_BYTE)v21 == 1 )
            {
              v29 = v27 + 2;
              if ( v27 + 2 > v28 )
              {
                goto LABEL_21;
              }
              Buf2[0] = v27;
              if ( v27 )
              {
                v53 = *(_WORD *)v27;
              }
              else
              {
                *(_DWORD *)_o__errno(v24, v21, v22) = 22;
                invalid_parameter_noinfo();
                LOWORD(v22) = v63;
                v53 = 0;
              }
              Source = v53;
            }
            else
            {
              if ( (_BYTE)v21 != 2 )
              {
                goto LABEL_18;
              }
              v29 = v27 + 4;
              if ( v27 + 4 > v28 )
              {
                goto LABEL_21;
              }
              Buf2[0] = v27;
              memcpy_s_0(&Source, 4uLL, v27, 4uLL);
              LOWORD(v22) = v73;
              v62 = v74;
              v63 = v73;
            }
            v28 = v66;
LABEL_18:
            Destination = v22;
            v26 = v22;
            if ( (_WORD)v22 )
            {
              goto LABEL_19;
            }
            if ( v29 + 2 <= v28 )
            {
              memcpy_s_0(&Destination, 2uLL, v29, 2uLL);
              v29 += 2;
              v26 = Destination;
              v62 = v74;
              v63 = v73;
LABEL_19:
              if ( &v29[v26] <= v66 )
              {
                Buf2[1] = v29;
                v27 = &v29[v26];
              }
            }
LABEL_21:
            if ( a5 == v26 )
            {
              v30 = memcmp_0(a4, Buf2[1], a5);
            }
            else
            {
              v30 = a5 - v26;
            }
            if ( v30 <= 0 )
            {
              v24 = (unsigned __int64)v67;
            }
            else
            {
              v10 = v27;
              v24 = -1LL - (_QWORD)v67 + v78;
            }
            LOBYTE(v21) = v62;
            v22 = v63;
            v78 = v24;
            if ( !v24 )
            {
              v19 = v64;
              v25 = v82;
              break;
            }
          }
        }
        if ( v10 >= v25 )
        {
          goto LABEL_37;
        }
        v31 = *((_QWORD *)this + 4);
        v32 = v10;
        if ( v19 == 1 )
        {
          v32 = v10 + 2;
          if ( (unsigned __int64)(v10 + 2) > v31 )
          {
            goto LABEL_87;
          }
          *(_QWORD *)&v81 = v10;
          if ( v10 )
          {
            v55 = *(_WORD *)v10;
          }
          else
          {
            *(_DWORD *)_o__errno() = 22;
            invalid_parameter_noinfo();
            v55 = 0;
          }
          HIDWORD(v79) = v55;
LABEL_30:
          v33 = v65;
LABEL_31:
          v80 = v33;
          v34 = v33;
          if ( !v33 )
          {
            if ( (unsigned __int64)(v32 + 2) > v31 )
            {
              v35 = (unsigned __int8 *)*((_QWORD *)&v81 + 1);
              goto LABEL_34;
            }
            memcpy_s_0(&v80, 2uLL, v32, 2uLL);
            v34 = v80;
            v32 += 2;
            v19 = BYTE2(v79);
          }
          v35 = (unsigned __int8 *)*((_QWORD *)&v81 + 1);
          if ( (unsigned __int64)&v32[v34] <= v31 )
          {
            v35 = v32;
          }
        }
        else
        {
          if ( v19 != 2 )
          {
            goto LABEL_30;
          }
          v32 = v10 + 4;
          if ( (unsigned __int64)(v10 + 4) <= v31 )
          {
            *(_QWORD *)&v81 = v10;
            memcpy_s_0((char *)&v79 + 4, 4uLL, v10, 4uLL);
            v33 = (unsigned __int16)v79;
            v19 = BYTE2(v79);
            goto LABEL_31;
          }
LABEL_87:
          v35 = (unsigned __int8 *)*((_QWORD *)&v81 + 1);
          v34 = v80;
        }
LABEL_34:
        LODWORD(v18) = a5 == v34 ? memcmp_0(a4, v35, a5) : a5 - v34;
LABEL_36:
        if ( (_DWORD)v18 )
        {
LABEL_37:
          v66 = v10;
          if ( v10 )
          {
            v36 = v70;
            v37 = 0LL;
            v61 = 1;
            goto LABEL_39;
          }
          return 1;
        }
        if ( !v19 )
        {
          if ( !*((_BYTE *)this + 56) )
          {
            goto LABEL_96;
          }
          goto LABEL_95;
        }
        v57 = HIDWORD(v79) + a6;
        if ( HIDWORD(v79) != HIDWORD(v79) + a6 )
        {
          if ( v19 == 1 )
          {
            if ( (_QWORD)v81 )
            {
              *(_WORD *)v81 = v57;
              goto LABEL_95;
            }
          }
          else
          {
            if ( v19 != 2 )
            {
              goto LABEL_95;
            }
            if ( (_QWORD)v81 )
            {
              *(_DWORD *)v81 = v57;
              goto LABEL_95;
            }
          }
          *(_DWORD *)_o__errno() = 22;
          invalid_parameter_noinfo();
        }
LABEL_95:
        v7 = 1;
LABEL_96:
        *((_BYTE *)this + 56) = v7;
        return 1;
      }
      v56 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (struct wil::details_abi::UsageIndexProperty *)&v68,
              &v14[v9]);
      v11 = v69;
      v10 = v56;
      v9 = v68;
      v12 = v56;
    }
    v10 = v67;
    v66 = v67;
LABEL_78:
    v36 = 1;
    v70 = 1;
    v71 = a3;
    *((_QWORD *)&v72 + 1) = a2;
    *(_QWORD *)&v72 = 0LL;
    v37 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v68);
LABEL_39:
    v38 = *((unsigned __int16 *)this + 3);
    v39 = *((_BYTE *)this + 8);
    Source = a6;
    Destination = a5;
    v73 = v38;
    v74 = v39;
    Buf2[0] = 0LL;
    Buf2[1] = a4;
    v40 = (_WORD)v38 ? v38 : (unsigned __int16)a5 + 2LL;
    if ( v39 == 1 )
    {
      v40 += 2LL;
    }
    else if ( v39 == 2 )
    {
      v40 += 4LL;
    }
    v41 = *((_QWORD *)this + 5);
    v42 = v40 + v37;
    v43 = *((_QWORD *)this + 4);
    if ( ((v41 - v43) & -(__int64)(v43 < v41)) >= v40 + v37 )
    {
      v44 = (unsigned __int64)&v10[v42];
      v45 = v41 - v42 - (_QWORD)v10;
      v46 = v43 - (_QWORD)v10;
      if ( !v46 )
      {
        goto LABEL_50;
      }
      if ( v44 && v10 )
      {
        if ( v45 >= v46 )
        {
          memmove_0((void *)v44, v10, v46);
LABEL_50:
          v47 = (unsigned __int8 *)(v42 + *((_QWORD *)this + 4));
          *((_QWORD *)this + 4) = v47;
          if ( v61 )
          {
            if ( !v83 )
            {
              goto LABEL_52;
            }
            v44 = (unsigned int)(v36 + 1);
            if ( v83 == 1 )
            {
              if ( !(_QWORD)v72 )
              {
LABEL_126:
                *(_DWORD *)_o__errno(v44, v45) = 22;
                invalid_parameter_noinfo();
                goto LABEL_52;
              }
              *(_WORD *)v72 = v36 + 1;
            }
            else if ( v83 == 2 )
            {
              if ( !(_QWORD)v72 )
              {
                goto LABEL_126;
              }
              *(_DWORD *)v72 = v44;
            }
          }
          else
          {
            wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v68, &v66, v47);
            v10 = v66;
          }
LABEL_52:
          v48 = *((_QWORD *)this + 4);
          if ( v39 == 1 )
          {
            if ( (unsigned __int64)(v10 + 2) > v48 )
            {
              goto LABEL_61;
            }
            if ( v10 )
            {
              *(_WORD *)v10 = a6;
            }
            else
            {
              *(_DWORD *)_o__errno(v44, v45) = 22;
              invalid_parameter_noinfo();
            }
            v10 += 2;
          }
          else if ( v39 == 2 )
          {
            if ( (unsigned __int64)(v10 + 4) > v48 )
            {
              goto LABEL_61;
            }
            memcpy_s_0(v10, 4uLL, &Source, 4uLL);
            v49 = Buf2[1];
            v10 += 4;
            LOWORD(v38) = v73;
            goto LABEL_55;
          }
          v49 = a4;
LABEL_55:
          if ( !(_WORD)v38 )
          {
            if ( (unsigned __int64)(v10 + 2) > v48 )
            {
              goto LABEL_61;
            }
            memcpy_s_0(v10, v48 - (_QWORD)v10, &Destination, 2uLL);
            v49 = Buf2[1];
            v10 += 2;
          }
          v50 = Destination;
          if ( (unsigned __int64)&v10[Destination] > v48 )
          {
            goto LABEL_61;
          }
          v51 = v48 - (_QWORD)v10;
          if ( !Destination )
          {
            goto LABEL_61;
          }
          if ( !v10 )
          {
            goto LABEL_59;
          }
          if ( v49 && v51 >= Destination )
          {
            memcpy_0(v10, v49, Destination);
            goto LABEL_61;
          }
          memset_0(v10, 0, v51);
          if ( v49 )
          {
            if ( v51 >= v50 )
            {
              goto LABEL_61;
            }
            *(_DWORD *)_o__errno() = 34;
          }
          else
          {
LABEL_59:
            *(_DWORD *)_o__errno(v44, v45) = 22;
          }
          invalid_parameter_noinfo();
LABEL_61:
          *((_BYTE *)this + 56) = 1;
          return 1;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v44, v45) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_50;
    }
  }
  return 0;
}
