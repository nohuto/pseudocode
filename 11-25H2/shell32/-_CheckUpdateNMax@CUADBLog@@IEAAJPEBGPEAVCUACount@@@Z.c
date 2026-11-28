/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800798A8
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800774F0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180077B8C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180521860 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180521B94 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180521ECC (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180079F14 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18007A090 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18007A0A0 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18007A0B0 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18007A690 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  __int64 v4; // rdx
  _OWORD *v5; // rax
  unsigned int *v7; // r9
  CUADBLog *v8; // rsi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  unsigned int v17; // eax
  WCHAR *v18; // rcx
  __int64 v19; // rdx
  signed __int64 v20; // rbx
  WCHAR v21; // ax
  WCHAR *v22; // rax
  unsigned int v23; // ebx
  CUASession *v25; // rdi
  int v26; // r14d
  double v27; // xmm9_8
  unsigned __int64 *v28; // rcx
  __int64 v29; // r8
  double v30; // xmm0_8
  unsigned int v31; // eax
  double v32; // xmm8_8
  __int64 v33; // r12
  unsigned __int64 *v34; // rcx
  __int64 v35; // rdx
  _OWORD *v36; // rax
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  int v45; // eax
  int v46; // r15d
  int v47; // r13d
  unsigned __int64 v48; // r14
  unsigned int (__fastcall *v49)(CUASession *__hidden); // rax
  unsigned int TotalUserTime; // eax
  int v51; // esi
  unsigned int (__fastcall *v52)(CUASession *__hidden); // rax
  unsigned int TotalSwitches; // eax
  float v54; // xmm6_4
  float v55; // xmm7_4
  unsigned int (__fastcall *v56)(CUASession *__hidden); // rax
  unsigned int TotalLaunches; // eax
  float v58; // xmm6_4
  int v59; // edx
  double v60; // xmm6_8
  bool v61; // cf
  bool v62; // zf
  int v63; // eax
  unsigned int *v64; // rax
  __int64 v65; // rcx
  _OWORD *v66; // rdx
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  unsigned int v75; // eax
  unsigned int *v76; // rax
  __int64 v77; // rdx
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  unsigned int v86; // eax
  int v87; // [rsp+38h] [rbp-D0h]
  int v88; // [rsp+3Ch] [rbp-CCh]
  unsigned int v90; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v91; // [rsp+4Ch] [rbp-BCh]
  unsigned int v92; // [rsp+50h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int64 v94; // [rsp+268h] [rbp+160h] BYREF
  int v95; // [rsp+270h] [rbp+168h]
  WCHAR String2[266]; // [rsp+274h] [rbp+16Ch] BYREF
  unsigned int v97[3]; // [rsp+488h] [rbp+380h] BYREF
  WCHAR v98[266]; // [rsp+494h] [rbp+38Ch] BYREF
  _BYTE v99[16]; // [rsp+6A8h] [rbp+5A0h] BYREF
  _BYTE v100[16]; // [rsp+6B8h] [rbp+5B0h] BYREF

  v4 = 4LL;
  v5 = (_OWORD *)((char *)this + 2312);
  v7 = v97;
  v8 = this;
  do
  {
    v9 = v5[1];
    *(_OWORD *)v7 = *v5;
    v10 = v5[2];
    *((_OWORD *)v7 + 1) = v9;
    v11 = v5[3];
    *((_OWORD *)v7 + 2) = v10;
    v12 = v5[4];
    *((_OWORD *)v7 + 3) = v11;
    v13 = v5[5];
    *((_OWORD *)v7 + 4) = v12;
    v14 = v5[6];
    *((_OWORD *)v7 + 5) = v13;
    v15 = v5[7];
    v5 += 8;
    *((_OWORD *)v7 + 6) = v14;
    v7 += 32;
    *((_OWORD *)v7 - 1) = v15;
    --v4;
  }
  while ( v4 );
  v16 = *v5;
  v17 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v7 = v16;
  v7[4] = v17;
  memset_0(String1, 0, 0x208uLL);
  v18 = String1;
  v90 = *((_DWORD *)a3 + 1);
  v19 = 260LL;
  v91 = *((_DWORD *)a3 + 2);
  v92 = *((_DWORD *)a3 + 3);
  v20 = a2 - (char *)String1;
  do
  {
    if ( v19 == -2147483386 )
      break;
    v21 = *(WCHAR *)((char *)v18 + v20);
    if ( !v21 )
      break;
    *v18++ = v21;
    --v19;
  }
  while ( v19 );
  v22 = v18 - 1;
  if ( v19 )
    v22 = v18;
  *v22 = 0;
  v23 = v19 == 0 ? 0x8007007A : 0;
  if ( v19 )
  {
    v25 = (CUADBLog *)((char *)v8 + 1224);
    v26 = 0;
    v87 = 0;
    v27 = _CalculateN(v90, v91, v92, (CUADBLog *)((char *)v8 + 1224));
    v30 = _CalculateN(v97[0], v97[1], v97[2], (CUADBLog *)((char *)v8 + 1224));
    v31 = 0;
    v32 = v30;
    v88 = 0;
    while ( v31 < 2 )
    {
      v33 = v31;
      v34 = &v94;
      v35 = 4LL;
      v36 = (_OWORD *)((char *)v8 + 532 * *((int *)&unk_180676490 + v31) + 1248);
      do
      {
        v37 = v36[1];
        *(_OWORD *)v34 = *v36;
        v38 = v36[2];
        *((_OWORD *)v34 + 1) = v37;
        v39 = v36[3];
        *((_OWORD *)v34 + 2) = v38;
        v40 = v36[4];
        *((_OWORD *)v34 + 3) = v39;
        v41 = v36[5];
        *((_OWORD *)v34 + 4) = v40;
        v42 = v36[6];
        *((_OWORD *)v34 + 5) = v41;
        v43 = v36[7];
        v36 += 8;
        *((_OWORD *)v34 + 6) = v42;
        v34 += 16;
        *((_OWORD *)v34 - 1) = v43;
        --v35;
      }
      while ( v35 );
      v44 = *v36;
      v45 = *((_DWORD *)v36 + 4);
      v23 = 0;
      *(_OWORD *)v34 = v44;
      *((_DWORD *)v34 + 4) = v45;
      v46 = v94;
      v47 = v95;
      v48 = HIDWORD(v94);
      v49 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v25 + 56LL);
      if ( v49 == CUASession::GetTotalUserTime )
        TotalUserTime = CUASession::GetTotalUserTime(v25);
      else
        TotalUserTime = v49(v25);
      if ( TotalUserTime )
        v51 = (*(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)v25 + 56LL))(v25);
      else
        v51 = 1;
      v52 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v25 + 40LL);
      if ( v52 == CUASession::GetTotalSwitches )
        TotalSwitches = CUASession::GetTotalSwitches(v25);
      else
        TotalSwitches = v52(v25);
      v54 = (float)v51;
      if ( TotalSwitches )
        v55 = v54 / (float)(*(int (__fastcall **)(CUASession *))(*(_QWORD *)v25 + 40LL))(v25);
      else
        v55 = 0.0;
      v56 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v25 + 24LL);
      if ( v56 == CUASession::GetTotalLaunches )
        TotalLaunches = CUASession::GetTotalLaunches(v25);
      else
        TotalLaunches = v56(v25);
      if ( TotalLaunches )
        v58 = v54 / (float)(*(int (__fastcall **)(CUASession *))(*(_QWORD *)v25 + 24LL))(v25);
      else
        v58 = 0.0;
      v28 = 0LL;
      v59 = 0;
      v60 = (float)((float)((float)((float)v46 * v58) + (float)v47) + (float)((float)(int)v48 * v55));
      if ( *((_DWORD *)&unk_180676490 + v33) )
      {
        v61 = v91 < HIDWORD(v94);
        v62 = v91 == HIDWORD(v94);
      }
      else
      {
        v61 = v90 < (unsigned int)v94;
        v62 = v90 == (_DWORD)v94;
      }
      LOBYTE(v59) = v62;
      LOBYTE(v28) = !v61 && !v62;
      v63 = 0;
      if ( (_DWORD)v28
        || v59 && (LOBYTE(v63) = v27 > v60, v63)
        || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v28, &Shell32_UA_ReplaceNMaxCandidate_Info, v29, 1LL, v100);
        v64 = &v90;
        v65 = 4LL;
        v66 = (_OWORD *)((char *)v25 + 532 * *((int *)&unk_180676490 + v33) + 24);
        do
        {
          v67 = *((_OWORD *)v64 + 1);
          *v66 = *(_OWORD *)v64;
          v68 = *((_OWORD *)v64 + 2);
          v66[1] = v67;
          v69 = *((_OWORD *)v64 + 3);
          v66[2] = v68;
          v70 = *((_OWORD *)v64 + 4);
          v66[3] = v69;
          v71 = *((_OWORD *)v64 + 5);
          v66[4] = v70;
          v72 = *((_OWORD *)v64 + 6);
          v66[5] = v71;
          v73 = *((_OWORD *)v64 + 7);
          v64 += 32;
          v66[6] = v72;
          v66 += 8;
          *(v66 - 1) = v73;
          --v65;
        }
        while ( v65 );
        v74 = *(_OWORD *)v64;
        v75 = v64[4];
        v28 = &v94;
        *v66 = v74;
        *((_DWORD *)v66 + 4) = v75;
        v76 = &v90;
        *((_DWORD *)v25 + 405) |= 2u;
        v77 = 4LL;
        do
        {
          v78 = *((_OWORD *)v76 + 1);
          *(_OWORD *)v28 = *(_OWORD *)v76;
          v79 = *((_OWORD *)v76 + 2);
          *((_OWORD *)v28 + 1) = v78;
          v80 = *((_OWORD *)v76 + 3);
          *((_OWORD *)v28 + 2) = v79;
          v81 = *((_OWORD *)v76 + 4);
          *((_OWORD *)v28 + 3) = v80;
          v82 = *((_OWORD *)v76 + 5);
          *((_OWORD *)v28 + 4) = v81;
          v83 = *((_OWORD *)v76 + 6);
          *((_OWORD *)v28 + 5) = v82;
          v84 = *((_OWORD *)v76 + 7);
          v76 += 32;
          *((_OWORD *)v28 + 6) = v83;
          v28 += 16;
          *((_OWORD *)v28 - 1) = v84;
          --v77;
        }
        while ( v77 );
        v85 = *(_OWORD *)v76;
        v86 = v76[4];
        v60 = v27;
        *(_OWORD *)v28 = v85;
        *((_DWORD *)v28 + 4) = v86;
      }
      if ( v60 > v32 )
      {
        v26 = 1;
        v32 = v60;
        v87 = 1;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v28, &Shell32_UA_ReplaceNMaxCandidate_Info, v29, 1LL, v99);
        v23 = CUASession::SetNMaxCandidate(v25, 2LL, &v94);
      }
      else
      {
        v26 = v87;
      }
      v8 = this;
      v31 = ++v88;
      if ( (v23 & 0x80000000) != 0 )
        return v23;
    }
    if ( !v26 && CompareStringOrdinal(String1, -1, v98, -1, 1) == 2 || v27 > v32 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v28, &Shell32_UA_ReplaceNMaxCandidate_Info, v29, 1LL, v99);
      return (unsigned int)CUASession::SetNMaxCandidate(v25, 2LL, &v90);
    }
  }
  return v23;
}
