/*
 * XREFs of ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     DxgkAugmentCdsj
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?_PreVerify@CDS_JOURNAL@@CAJAEBUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_PurgeRelatedEntries@CDS_JOURNAL@@AEAAJAEBU_ENTRY@1@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDS_JOURNAL::Augment(CDS_JOURNAL *this, struct D3DKMT_AUGMENT_CDSJ *a2)
{
  unsigned __int16 i; // ax
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  char *v8; // rsi
  struct DXGADAPTER *v9; // r8
  __int64 v10; // rax
  unsigned __int16 j; // ax
  unsigned __int16 v12; // ax
  int Active; // eax
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // cx
  int v16; // eax
  int Persisted; // eax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  int v20; // eax
  int v21; // eax
  char *v22; // rdx
  struct DXGADAPTER *v23; // r8
  char *v24; // rcx
  char *v25; // rax
  char **v26; // rax
  unsigned __int16 v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v28[6]; // [rsp+34h] [rbp-CCh] BYREF
  void *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int16 v32; // [rsp+60h] [rbp-A0h]
  __int128 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int16 v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  int v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+94h] [rbp-6Ch]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  void *v41; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v42; // [rsp+B8h] [rbp-48h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int16 v44; // [rsp+D0h] [rbp-30h]
  __int128 v45; // [rsp+D8h] [rbp-28h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int64 v47; // [rsp+F0h] [rbp-10h]
  char v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  int v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+104h] [rbp+4h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  _DWORD v53[9]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v54; // [rsp+144h] [rbp+44h]
  __int128 v55; // [rsp+14Ch] [rbp+4Ch]
  __int128 v56; // [rsp+15Ch] [rbp+5Ch]
  __int64 v57; // [rsp+16Ch] [rbp+6Ch]
  int v58; // [rsp+174h] [rbp+74h]

  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    return CDS_JOURNAL::_PreVerify(a2);
  }
  LODWORD(v41) = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v48 = 1;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v49 = 0;
  v50 = 1;
  v51 = 0LL;
  v52 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v41, 8LL);
  CCD_TOPOLOGY::Clear(&v41);
  for ( i = 0; ; i = v28[0] + 1 )
  {
    while ( 1 )
    {
      v28[0] = i + 1;
      v5 = CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v41, (unsigned __int16)(i + 1));
      if ( v5 < v28[0] )
      {
        WdLogSingleEntry1(6LL, v28[0]);
        WdLogGlobalForLineNumber = 1596;
LABEL_5:
        LODWORD(v6) = -1073741801;
        goto LABEL_6;
      }
      Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v41, 0, 0, 0, v28);
      LODWORD(v6) = Active;
      if ( Active >= 0 )
      {
        break;
      }
      if ( Active != -1073741789 )
      {
        WdLogSingleEntry4(2LL, Active, (__int64)&v41, v47, (__int64)a2);
        WdLogGlobalForLineNumber = 1635;
        goto LABEL_6;
      }
      i = v28[0];
    }
    v14 = v47 ? *(_WORD *)(v47 + 20) : 0;
    v15 = v47 ? *(_WORD *)(v47 + 22) : 0;
    if ( v14 < v15 )
    {
      break;
    }
  }
  v16 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology((struct CCD_TOPOLOGY *)&v41, a2, 1);
  LODWORD(v6) = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry4(2LL, v16, (__int64)&v41, v47, (__int64)a2);
    WdLogGlobalForLineNumber = 1652;
    goto LABEL_6;
  }
  if ( *((_DWORD *)a2 + 4) == -1 )
  {
    LODWORD(v6) = -1071774974;
    goto LABEL_6;
  }
  v8 = (char *)this + 24;
  if ( *(char **)v8 != v8 && *(_DWORD *)this == 1 )
  {
    LODWORD(v6) = CCD_TOPOLOGY::VerifyConnectivityHash((CCD_TOPOLOGY *)&v41, this);
    if ( (_DWORD)v6 == -1073741266 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)&v41, v47);
      WdLogGlobalForLineNumber = 489;
      LODWORD(v6) = CDS_JOURNAL::Purge(this);
    }
  }
  v10 = v47;
  *(_OWORD *)this = *(_OWORD *)v47;
  *((_DWORD *)this + 4) = *(_DWORD *)(v10 + 16);
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    v22 = *(char **)v8;
    if ( *(char **)v8 == v8 )
    {
      goto LABEL_57;
    }
    v23 = (struct DXGADAPTER *)*((unsigned int *)a2 + 4);
    do
    {
      v24 = v22;
      if ( *((_DWORD *)v22 + 8) == (_DWORD)v23
        && *((_DWORD *)v22 + 5) == *((_DWORD *)a2 + 1)
        && *((_DWORD *)v22 + 6) == *((_DWORD *)a2 + 2) )
      {
        break;
      }
      v22 = *(char **)v22;
    }
    while ( v22 != v8 );
    if ( v22 == v8 )
    {
LABEL_57:
      v25 = (char *)operator new(0x58uLL, 0x63644356u, POOL_FLAG_PAGED);
      v24 = v25;
      if ( !v25 )
      {
        WdLogSingleEntry1(6LL, 88LL);
        WdLogGlobalForLineNumber = 565;
        goto LABEL_5;
      }
      *(_OWORD *)v25 = 0LL;
      *(_OWORD *)(v25 + 20) = 0LL;
      *(_QWORD *)(v25 + 36) = 0LL;
      *(_OWORD *)(v25 + 44) = 0LL;
      *(_OWORD *)(v25 + 60) = 0LL;
      *(_QWORD *)(v25 + 76) = 0LL;
      *((_DWORD *)v25 + 21) = 0;
      v26 = (char **)*((_QWORD *)this + 4);
      if ( *v26 != v8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v24 = v8;
      *((_QWORD *)v24 + 1) = v26;
      *v26 = v24;
      *((_QWORD *)this + 4) = v24;
    }
    CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v24, a2, v23);
    goto LABEL_6;
  }
  v54 = 0LL;
  v57 = 0LL;
  v58 = 0;
  *(_OWORD *)v53 = 0LL;
  *(_OWORD *)&v53[5] = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v53, a2, v9);
  LODWORD(v29) = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  LOBYTE(v36) = 1;
  v37 = 0;
  v38 = 1;
  v39 = 0LL;
  v40 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v29, 8LL);
  CCD_TOPOLOGY::Clear(&v29);
  for ( j = 0; ; j = v27[0] )
  {
    while ( 1 )
    {
      v27[0] = j + 1;
      v12 = CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v29, (unsigned __int16)(j + 1));
      if ( v12 < v27[0] )
      {
        WdLogSingleEntry1(6LL, v27[0]);
        WdLogGlobalForLineNumber = 1596;
        LODWORD(v6) = -1073741801;
        goto LABEL_16;
      }
      Persisted = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v29, 0xFu, v27);
      v6 = Persisted;
      if ( Persisted < 0 )
      {
        break;
      }
      v18 = v35 ? *(_WORD *)(v35 + 20) : 0;
      v19 = v35 ? *(_WORD *)(v35 + 22) : 0;
      if ( v18 < v19 )
      {
        break;
      }
      j = v27[0] + 1;
    }
    if ( (_DWORD)v6 != -1073741789 )
    {
      break;
    }
  }
  if ( (int)v6 >= 0 )
  {
    v20 = CDS_JOURNAL::_CommitEntry((const struct CDS_JOURNAL::_ENTRY *)v53, (struct CCD_TOPOLOGY *)&v29);
    LODWORD(v6) = v20;
    if ( v20 >= 0 )
    {
      CCD_TOPOLOGY::FillScalingIntent((CCD_TOPOLOGY *)&v29);
      v21 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v29, 1LL);
      LODWORD(v6) = v21;
      if ( v21 >= 0 )
      {
        LODWORD(v6) = CDS_JOURNAL::_PurgeRelatedEntries(this, (const struct CDS_JOURNAL::_ENTRY *)v53);
      }
      else
      {
        WdLogSingleEntry3(2LL, v21, (__int64)&v29, v35);
        WdLogGlobalForLineNumber = 533;
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, v20, (__int64)&v29, v35);
      WdLogGlobalForLineNumber = 519;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, v6, (__int64)&v29, v35, (__int64)a2);
    WdLogGlobalForLineNumber = 1635;
  }
LABEL_16:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v29);
LABEL_6:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v41);
  return (unsigned int)v6;
}
