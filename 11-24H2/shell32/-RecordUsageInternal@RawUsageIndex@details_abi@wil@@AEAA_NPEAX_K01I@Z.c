/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180050550
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180050444 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180128D78 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004F094 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18004F7CC (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18004FCD8 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180050D68 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18014DA38 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180171694 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // r14
  char v7; // di
  unsigned __int16 v8; // r12
  wil::details_abi::RawUsageIndex *v9; // rsi
  unsigned __int16 v10; // dx
  unsigned __int8 *v11; // r14
  unsigned int v12; // r15d
  unsigned __int8 *v13; // r13
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // r8
  unsigned __int8 *v16; // rbx
  unsigned __int16 v17; // r12
  unsigned __int16 v18; // ax
  unsigned __int8 *v19; // rdx
  unsigned int v20; // eax
  size_t v21; // rcx
  int v22; // ebx
  unsigned __int64 v23; // rdx
  char v24; // r12
  unsigned __int8 *v25; // rbx
  unsigned __int8 *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r8d
  char v29; // dl
  __int64 v30; // rax
  unsigned __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned __int64 v33; // r8
  unsigned __int8 *v34; // rcx
  size_t v35; // rdx
  size_t v36; // r8
  unsigned __int8 *v38; // r8
  unsigned __int8 *v39; // r8
  int v40; // eax
  unsigned int v41; // eax
  int v42; // r8d
  unsigned int i; // r12d
  unsigned __int8 *v44; // r8
  char v45; // [rsp+30h] [rbp-A9h]
  char v46; // [rsp+31h] [rbp-A8h]
  unsigned __int16 v47; // [rsp+32h] [rbp-A7h]
  unsigned __int8 *v48; // [rsp+38h] [rbp-A1h] BYREF
  size_t Size; // [rsp+40h] [rbp-99h]
  unsigned __int8 *v50; // [rsp+48h] [rbp-91h] BYREF
  size_t v51; // [rsp+50h] [rbp-89h]
  void *v52; // [rsp+58h] [rbp-81h]
  unsigned __int8 *v53; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int8 *v54; // [rsp+68h] [rbp-71h]
  void *Buf1; // [rsp+70h] [rbp-69h]
  __int16 v56; // [rsp+78h] [rbp-61h] BYREF
  char v57; // [rsp+7Ah] [rbp-5Fh]
  unsigned int v58; // [rsp+7Ch] [rbp-5Dh]
  __int16 v59; // [rsp+80h] [rbp-59h]
  __int64 v60; // [rsp+88h] [rbp-51h]
  void *v61; // [rsp+90h] [rbp-49h]
  unsigned __int16 v62; // [rsp+98h] [rbp-41h] BYREF
  char v63; // [rsp+9Ah] [rbp-3Fh]
  int v64; // [rsp+9Ch] [rbp-3Dh]
  unsigned __int16 v65; // [rsp+A0h] [rbp-39h]
  unsigned __int8 *v66; // [rsp+A8h] [rbp-31h]
  void *v67; // [rsp+B0h] [rbp-29h]
  __int16 v68; // [rsp+C0h] [rbp-19h] BYREF
  char v69; // [rsp+C2h] [rbp-17h]
  int v70; // [rsp+C4h] [rbp-15h]
  unsigned __int16 v71; // [rsp+C8h] [rbp-11h]
  void *Buf2[2]; // [rsp+D0h] [rbp-9h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  v8 = a3;
  v52 = a4;
  v9 = this;
  Size = a3;
  Buf1 = a2;
  v51 = a5;
  if ( !v6 )
    return 0;
  v10 = *((_WORD *)this + 1);
  v11 = (unsigned __int8 *)(v6 + 10);
  LOBYTE(this) = *((_BYTE *)this + 4);
  v12 = 0;
  v63 = (char)this;
  v13 = 0LL;
  v62 = v10;
  v14 = v11;
  v64 = 0;
  v66 = 0LL;
  v46 = 0;
  while ( 1 )
  {
    v15 = (unsigned __int8 *)*((_QWORD *)v9 + 4);
    v48 = v15;
    v54 = v11;
    v45 = (char)this;
    v47 = v10;
    v50 = v11;
    if ( (_BYTE)this == 1 )
    {
      v16 = v14 + 2;
      if ( v14 + 2 > v15 )
        goto LABEL_54;
      v66 = v14;
      v13 = v14;
      if ( v14 )
      {
        this = (wil::details_abi::RawUsageIndex *)*(unsigned __int16 *)v14;
      }
      else
      {
        *(_DWORD *)_o__errno(this) = 22;
        invalid_parameter_noinfo();
        v10 = v47;
        this = 0LL;
        v15 = v48;
      }
      v12 = (unsigned __int16)this;
      goto LABEL_8;
    }
    v16 = v14;
    if ( (_BYTE)this == 2 )
    {
      v16 = v14 + 4;
      if ( v14 + 4 > v15 )
        goto LABEL_54;
      v66 = v14;
      v13 = v14;
      if ( v14 )
      {
        v12 = *(_DWORD *)v14;
LABEL_8:
        v64 = v12;
        goto LABEL_9;
      }
      v12 = 0;
      v64 = 0;
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v10 = v47;
      v15 = v48;
    }
LABEL_9:
    v65 = v10;
    v17 = v10;
    v18 = v10;
    if ( v10 )
      goto LABEL_10;
    v53 = v16 + 2;
    if ( v16 + 2 > v15 )
      break;
    if ( v16 )
    {
      v17 = *(_WORD *)v16;
      v65 = v17;
      v18 = v17;
    }
    else
    {
      v17 = 0;
      v65 = 0;
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v15 = v48;
      v18 = 0;
    }
    v16 = v53;
LABEL_10:
    v19 = &v16[v18];
    v48 = v19;
    if ( v19 > v15 )
      break;
    v67 = v16;
    if ( Size == v18 )
    {
      v8 = Size;
      v20 = memcmp_0(Buf1, v16, Size);
      v19 = v48;
      v21 = v20;
    }
    else
    {
      v40 = v17;
      v8 = Size;
      v21 = (unsigned int)(Size - v40);
    }
    if ( (v21 & 0x80000000) != 0LL )
    {
      v11 = v54;
      v50 = v54;
      goto LABEL_55;
    }
    if ( !(_DWORD)v21 )
    {
      v22 = -1;
      v68 = *((_WORD *)v9 + 3);
      v11 = v19;
      v69 = *((_BYTE *)v9 + 8);
      v70 = 0;
      v71 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( *((_QWORD *)v9 + 2) )
      {
        v23 = (*((_QWORD *)v9 + 4) - (_QWORD)v19) / *((_QWORD *)v9 + 2);
        if ( v12 > v23 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v23);
          v13 = v66;
          v12 = v64;
          v24 = v63;
        }
        else
        {
          v24 = v45;
        }
        v25 = &v11[*((_QWORD *)v9 + 2) * v12];
        v26 = wil::details_abi::RawUsageIndex::LowerBound(v9, v48, v12, v52, v51);
        v11 = v26;
        if ( v26 >= v25 )
        {
LABEL_24:
          v50 = v11;
          if ( v11 )
          {
            v46 = 1;
            v27 = 0LL;
            goto LABEL_26;
          }
          return 1;
        }
        v39 = (unsigned __int8 *)*((_QWORD *)v9 + 4);
        v53 = v26;
        wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v68, &v53, v39);
        v21 = v51;
        if ( v51 == v71 )
          v22 = memcmp_0(v52, Buf2[1], v51);
        else
          v22 = v51 - v71;
      }
      else
      {
        for ( i = 0; i < v12; ++i )
        {
          v44 = (unsigned __int8 *)*((_QWORD *)v9 + 4);
          v48 = v11;
          if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v68, &v48, v44) )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, i);
            v13 = v66;
            v12 = v64;
            v24 = v63;
            goto LABEL_46;
          }
          v22 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v68, v52, v51);
          if ( v22 <= 0 )
            break;
          v11 = v48;
        }
        v24 = v45;
      }
LABEL_46:
      if ( v22 )
        goto LABEL_24;
      if ( !v69 )
      {
        if ( !*((_BYTE *)v9 + 56) )
          goto LABEL_68;
        goto LABEL_67;
      }
      v42 = v70 + a6;
      if ( v70 != v70 + a6 )
      {
        if ( v69 == 1 )
        {
          if ( Buf2[0] )
          {
            *(_WORD *)Buf2[0] = v42;
            goto LABEL_67;
          }
        }
        else
        {
          if ( v69 != 2 )
            goto LABEL_67;
          if ( Buf2[0] )
          {
            *(_DWORD *)Buf2[0] = v42;
            goto LABEL_67;
          }
        }
        *(_DWORD *)_o__errno(v21) = 22;
        invalid_parameter_noinfo();
      }
LABEL_67:
      v7 = 1;
LABEL_68:
      *((_BYTE *)v9 + 56) = v7;
      return 1;
    }
    v14 = wil::details_abi::RawUsageIndex::SkipValues(v9, (struct wil::details_abi::UsageIndexProperty *)&v62, v19);
    LOBYTE(this) = v63;
    v11 = v14;
    v10 = v62;
    v13 = v66;
    v12 = v64;
  }
  v8 = Size;
LABEL_54:
  *((_QWORD *)v9 + 4) = v11;
LABEL_55:
  v12 = 1;
  v67 = Buf1;
  v13 = 0LL;
  v64 = 1;
  v65 = v8;
  v66 = 0LL;
  if ( v47 )
    v27 = v47;
  else
    v27 = v8 + 2LL;
  v24 = v45;
  if ( v45 == 1 )
  {
    v27 += 2LL;
  }
  else if ( v45 == 2 )
  {
    v27 += 4LL;
  }
LABEL_26:
  v28 = *((unsigned __int16 *)v9 + 3);
  v29 = *((_BYTE *)v9 + 8);
  v58 = a6;
  v59 = v51;
  v56 = v28;
  v57 = v29;
  v60 = 0LL;
  v61 = v52;
  if ( (_WORD)v28 )
    v30 = v28;
  else
    v30 = (unsigned __int16)v51 + 2LL;
  if ( v29 == 1 )
  {
    v30 += 2LL;
  }
  else if ( v29 == 2 )
  {
    v30 += 4LL;
  }
  v31 = *((_QWORD *)v9 + 5);
  v32 = v30 + v27;
  v33 = *((_QWORD *)v9 + 4);
  if ( ((v31 - v33) & -(__int64)(v33 < v31)) >= v30 + v27 )
  {
    v34 = &v11[v32];
    v35 = v31 - v32 - (_QWORD)v11;
    v36 = v33 - (_QWORD)v11;
    if ( v36 )
    {
      if ( !v34 || !v11 )
      {
        *(_DWORD *)_o__errno(v34) = 22;
        goto LABEL_36;
      }
      if ( v35 >= v36 )
      {
        memmove_0(v34, v11, v36);
      }
      else
      {
        *(_DWORD *)_o__errno(v34) = 34;
LABEL_36:
        invalid_parameter_noinfo();
      }
    }
    v38 = (unsigned __int8 *)(v32 + *((_QWORD *)v9 + 4));
    *((_QWORD *)v9 + 4) = v38;
    if ( v46 )
    {
      if ( v24 )
      {
        v41 = v12 + 1;
        if ( v24 == 1 )
        {
          if ( v13 )
          {
            *(_WORD *)v13 = v41;
            goto LABEL_41;
          }
        }
        else
        {
          if ( v24 != 2 )
            goto LABEL_41;
          if ( v13 )
          {
            *(_DWORD *)v13 = v41;
            goto LABEL_41;
          }
        }
        *(_DWORD *)_o__errno(v34) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v62, &v50, v38);
    }
LABEL_41:
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v56,
      &v50,
      *((unsigned __int8 **)v9 + 4));
    *((_BYTE *)v9 + 56) = 1;
    return 1;
  }
  return 0;
}
