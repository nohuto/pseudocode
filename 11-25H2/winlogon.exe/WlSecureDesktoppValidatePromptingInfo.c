/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest
 * Callees:
 *     CopyAdditionalInfoToRequest
 *     CredpValidateAdditionalinfo
 *     CredpValidateString
 *     Feature_961675579__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  char v7; // r8
  char v8; // r8
  unsigned int v9; // edx
  char v10; // r8
  char v11; // r8
  char v12; // r8
  char v13; // r8
  unsigned int v14; // r11d
  char v15; // r8
  unsigned int v16; // edx
  char v17; // r8
  unsigned int v18; // edx
  char v19; // r8
  __int64 v20; // r8
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r9
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned int v36; // esi
  int v37; // r13d
  unsigned int v38; // r12d
  unsigned int v39; // ebx
  signed int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // eax
  unsigned int v46; // r12d
  HANDLE ProcessHeap; // rax
  char *v48; // rax
  char *v49; // r14
  char *v50; // rsi
  size_t v51; // r13
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rbx
  unsigned int v63; // eax
  __int64 v64; // rbx
  unsigned int v65; // eax
  __int64 v66; // rbx
  unsigned int v67; // eax
  __int64 v68; // rbx
  __int64 v69; // rbx
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rdx
  unsigned int v74; // eax
  __int64 v75; // rbx
  unsigned int v76; // eax
  __int64 v77; // rbx
  unsigned int v78; // eax
  __int64 v79; // rbx
  unsigned int v80; // eax
  _QWORD *v81; // rdx
  unsigned __int64 v82; // rcx
  _QWORD *v83; // rax
  size_t v85; // [rsp+20h] [rbp-58h] BYREF
  size_t v86; // [rsp+28h] [rbp-50h] BYREF
  size_t v87; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v88; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v89; // [rsp+3Ch] [rbp-3Ch] BYREF
  size_t v90; // [rsp+40h] [rbp-38h] BYREF
  int v91; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v92; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v93; // [rsp+50h] [rbp-28h]
  unsigned int v94; // [rsp+54h] [rbp-24h]
  size_t v95; // [rsp+58h] [rbp-20h]
  __int64 v96; // [rsp+60h] [rbp-18h]
  __int64 v97; // [rsp+68h] [rbp-10h]
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  _QWORD *v99; // [rsp+C8h] [rbp+50h]
  _QWORD *v100; // [rsp+D0h] [rbp+58h]
  unsigned int *v101; // [rsp+D8h] [rbp+60h]

  v101 = a4;
  v100 = a3;
  v99 = a2;
  v4 = 0;
  v85 = 0LL;
  v6 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0;
  v89 = 0;
  v90 = 0LL;
  v91 = 0;
  if ( !CredpValidateString(v6, 0x80u, 1, &v85)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v7, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v8, (_DWORD *)&v85 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v9, v10, &v86)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v11, (_DWORD *)&v86 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v12, &v87)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v14, v13, (_DWORD *)&v87 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v15, &v90)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v16, v17, (_DWORD *)&v90 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v18, v19, &v91)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 208), (int *)&v88)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 216), (int *)&v89) )
  {
    return (unsigned int)-1073741811;
  }
  v20 = 0LL;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v20 = *(unsigned int *)(a1 + 240);
  }
  v21 = 0;
  v92 = v20;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v21 = *(_DWORD *)(a1 + 160);
  }
  v22 = -*(_QWORD *)(a1 + 168);
  v96 = *(_QWORD *)(a1 + 168);
  v97 = *(_QWORD *)(a1 + 200);
  v93 = v21;
  v23 = v22 != 0 ? 0x10 : 0;
  v94 = v22 != 0 ? 0x10 : 0;
  LODWORD(v22) = Size + 392 + v85;
  LODWORD(v95) = v97 != 0 ? 0x10 : 0;
  v24 = v22 + HIDWORD(v85);
  if ( (int)v22 + HIDWORD(v85) < (unsigned int)v22 )
  {
    return (unsigned int)-1073741811;
  }
  v25 = v24 + v86;
  if ( v24 + (unsigned int)v86 < v24 )
  {
    return (unsigned int)-1073741811;
  }
  v26 = v25 + v21;
  if ( v25 + v21 < v25 )
  {
    return (unsigned int)-1073741811;
  }
  v27 = v26 + v23;
  if ( v26 + (unsigned int)v23 < v26 )
  {
    return (unsigned int)-1073741811;
  }
  v28 = v27 + HIDWORD(v86);
  if ( v27 + HIDWORD(v86) < v27 )
  {
    return (unsigned int)-1073741811;
  }
  v29 = v28 + v87;
  if ( v28 + (unsigned int)v87 < v28 )
  {
    return (unsigned int)-1073741811;
  }
  v30 = v29 + v90;
  if ( v29 + (unsigned int)v90 < v29 )
  {
    return (unsigned int)-1073741811;
  }
  v31 = v30 + HIDWORD(v90);
  if ( v30 + HIDWORD(v90) < v30 )
  {
    return (unsigned int)-1073741811;
  }
  v32 = v31 + v91;
  if ( v31 + v91 < v31 )
  {
    return (unsigned int)-1073741811;
  }
  v33 = v32 + v20;
  if ( v32 + (unsigned int)v20 < v32 )
  {
    return (unsigned int)-1073741811;
  }
  v34 = (v97 != 0 ? 0x10 : 0) + v33;
  if ( (unsigned int)v34 < v33 )
  {
    return (unsigned int)-1073741811;
  }
  v35 = (unsigned int)(v34 + *(_DWORD *)(a1 + 88));
  if ( (unsigned int)v35 < (unsigned int)v34 )
  {
    return (unsigned int)-1073741811;
  }
  v36 = v35 + v88;
  if ( (unsigned int)v35 + v88 < (unsigned int)v35 )
  {
    return (unsigned int)-1073741811;
  }
  v37 = -1;
  v38 = v36 + v89;
  v39 = -1;
  if ( v36 + v89 >= v36 )
  {
    v39 = v36 + v89;
  }
  v40 = v38 < v36 ? 0x80070216 : 0;
  if ( (unsigned int)Feature_961675579__private_IsEnabledDeviceUsageNoInline(v34, v35, v20, v23) && v38 >= v36 )
  {
    v42 = v39;
    v45 = v39 + HIDWORD(v87);
    if ( v39 + HIDWORD(v87) >= v39 )
    {
      v37 = v39 + HIDWORD(v87);
    }
    v39 = v37;
    v40 = v45 < (unsigned int)v42 ? 0x80070216 : 0;
  }
  if ( v40 >= 0
    && ((v46 = (v39 + 7) & 0xFFFFFFF8,
         !(unsigned int)Feature_961675579__private_IsEnabledDeviceUsageNoInline(v42, v41, v43, v44))
     || v46 >= v39) )
  {
    ProcessHeap = GetProcessHeap();
    v48 = (char *)HeapAlloc(ProcessHeap, 0, v46);
    v49 = v48;
    if ( v48 )
    {
      memset_0(v48, 0, v46);
      v50 = v49 + 352;
      v51 = v92;
      *(_DWORD *)v49 = *(_DWORD *)a1;
      *((_DWORD *)v49 + 56) = *(_DWORD *)(a1 + 224);
      *((_DWORD *)v49 + 57) = *(_DWORD *)(a1 + 228);
      *((_DWORD *)v49 + 60) = v51;
      *((_DWORD *)v49 + 61) = *(_DWORD *)(a1 + 244);
      *((_DWORD *)v49 + 62) = *(_DWORD *)(a1 + 248);
      *((_DWORD *)v49 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v49 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v49 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v49 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v49 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v49 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v49 + 32) = *(_DWORD *)(a1 + 128);
      v52 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v49 + 14) = v50;
        v53 = v52;
        memcpy_0(v49 + 352, *(const void **)(a1 + 112), v52);
        v50 += v53;
      }
      else
      {
        *((_QWORD *)v49 + 14) = 0LL;
      }
      v54 = v85;
      if ( (_DWORD)v85 )
      {
        *((_QWORD *)v49 + 15) = v50;
        v55 = v54;
        memcpy_0(v50, *(const void **)(a1 + 120), v54);
        v50 += v55;
      }
      else
      {
        *((_QWORD *)v49 + 15) = 0LL;
      }
      v56 = HIDWORD(v85);
      if ( HIDWORD(v85) )
      {
        *((_QWORD *)v49 + 17) = v50;
        v57 = v56;
        memcpy_0(v50, *(const void **)(a1 + 136), v56);
        v50 += v57;
      }
      else
      {
        *((_QWORD *)v49 + 17) = 0LL;
      }
      v58 = v86;
      if ( (_DWORD)v86 )
      {
        *((_QWORD *)v49 + 18) = v50;
        v59 = v58;
        memcpy_0(v50, *(const void **)(a1 + 144), v58);
        v50 += v59;
      }
      else
      {
        *((_QWORD *)v49 + 18) = 0LL;
      }
      v60 = v93;
      if ( v93 )
      {
        *((_QWORD *)v49 + 19) = v50;
        v61 = v60;
        memcpy_0(v50, *(const void **)(a1 + 152), v60);
        v50 += v61;
      }
      else
      {
        *((_QWORD *)v49 + 19) = 0LL;
      }
      if ( v96 )
      {
        v62 = v94;
        *((_QWORD *)v49 + 21) = v50;
        memcpy_0(v50, *(const void **)(a1 + 168), (unsigned int)v62);
        v50 += v62;
      }
      else
      {
        *((_QWORD *)v49 + 21) = 0LL;
      }
      v63 = HIDWORD(v86);
      if ( HIDWORD(v86) )
      {
        *((_QWORD *)v49 + 22) = v50;
        v64 = v63;
        memcpy_0(v50, *(const void **)(a1 + 176), v63);
        v50 += v64;
      }
      else
      {
        *((_QWORD *)v49 + 22) = 0LL;
      }
      v65 = v87;
      if ( (_DWORD)v87 )
      {
        *((_QWORD *)v49 + 23) = v50;
        v66 = v65;
        memcpy_0(v50, *(const void **)(a1 + 184), v65);
        v50 += v66;
      }
      else
      {
        *((_QWORD *)v49 + 23) = 0LL;
      }
      v67 = HIDWORD(v87);
      if ( HIDWORD(v87) )
      {
        *((_QWORD *)v49 + 24) = v50;
        v68 = v67;
        memcpy_0(v50, *(const void **)(a1 + 192), v67);
        v50 += v68;
      }
      else
      {
        *((_QWORD *)v49 + 24) = 0LL;
      }
      if ( v97 )
      {
        v69 = (unsigned int)v95;
        *((_QWORD *)v49 + 25) = v50;
        memcpy_0(v50, *(const void **)(a1 + 200), (unsigned int)v69);
        v50 += v69;
      }
      else
      {
        *((_QWORD *)v49 + 25) = 0LL;
      }
      v70 = v88;
      if ( v88 )
      {
        v71 = *(_QWORD *)(a1 + 208);
        Size = (size_t)v50;
        CopyAdditionalInfoToRequest((__int64)v50, v71, (__int64 *)&Size);
        v50 += v70;
        *((_QWORD *)v49 + 26) = Size;
      }
      else
      {
        *((_QWORD *)v49 + 26) = 0LL;
      }
      v72 = v89;
      if ( v89 )
      {
        v73 = *(_QWORD *)(a1 + 216);
        Size = (size_t)v50;
        CopyAdditionalInfoToRequest((__int64)v50, v73, (__int64 *)&Size);
        v50 += v72;
        *((_QWORD *)v49 + 27) = Size;
      }
      else
      {
        *((_QWORD *)v49 + 27) = 0LL;
      }
      v74 = v90;
      if ( (_DWORD)v90 )
      {
        *((_QWORD *)v49 + 3) = v50;
        v75 = v74;
        memcpy_0(v50, *(const void **)(a1 + 24), v74);
        v50 += v75;
      }
      else
      {
        *((_QWORD *)v49 + 3) = 0LL;
      }
      v76 = HIDWORD(v90);
      if ( HIDWORD(v90) )
      {
        *((_QWORD *)v49 + 4) = v50;
        v77 = v76;
        memcpy_0(v50, *(const void **)(a1 + 32), v76);
        v50 += v77;
      }
      else
      {
        *((_QWORD *)v49 + 4) = 0LL;
      }
      v78 = v91;
      if ( v91 )
      {
        *((_QWORD *)v49 + 5) = v50;
        v79 = v78;
        memcpy_0(v50, *(const void **)(a1 + 40), v78);
        v50 += v79;
      }
      else
      {
        *((_QWORD *)v49 + 5) = 0LL;
      }
      v80 = *(_DWORD *)(a1 + 88);
      if ( v80 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v49 + 22) = v80;
        *((_QWORD *)v49 + 12) = v50;
        memcpy_0(v50, *(const void **)(a1 + 96), v80);
        v50 += *((unsigned int *)v49 + 22);
      }
      else
      {
        *((_DWORD *)v49 + 22) = 0;
        *((_QWORD *)v49 + 12) = 0LL;
      }
      if ( (_DWORD)v51 )
      {
        *((_QWORD *)v49 + 29) = v50;
        memcpy_0(v50, *(const void **)(a1 + 232), v51);
        v50 += v51;
      }
      else
      {
        *((_QWORD *)v49 + 29) = 0LL;
      }
      v81 = v99;
      v82 = (unsigned __int64)(v50 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *(_OWORD *)v82 = 0LL;
      *(_OWORD *)(v82 + 16) = 0LL;
      *(_QWORD *)(v82 + 32) = 0LL;
      *(_QWORD *)v82 = *v81;
      *(_QWORD *)(v82 + 8) = v81[1];
      *(_QWORD *)(v82 + 16) = v81[2];
      *(_QWORD *)(v82 + 24) = v81[3];
      *(_QWORD *)(v82 + 32) = v81[4];
      v83 = v100;
      *((_QWORD *)v49 + 42) = v82;
      *v83 = v49;
      *v101 = v46;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
