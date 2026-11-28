/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x1400A3034
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400A2F20 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     CopyAdditionalInfoToRequest @ 0x1400A2000 (CopyAdditionalInfoToRequest.c)
 *     CredpValidateAdditionalinfo @ 0x1400A20FC (CredpValidateAdditionalinfo.c)
 *     CredpValidateString @ 0x1400A2188 (CredpValidateString.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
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
  __int64 v21; // r8
  unsigned int v22; // esi
  unsigned int v23; // r12d
  size_t v24; // r13
  int v25; // edx
  int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // edx
  unsigned int v40; // eax
  size_t v41; // rbx
  HANDLE ProcessHeap; // rax
  char *v43; // rax
  char *v44; // r14
  char *v45; // rsi
  unsigned int v46; // eax
  __int64 v47; // rbx
  unsigned int v48; // eax
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v51; // rbx
  __int64 v52; // rbx
  unsigned int v53; // eax
  __int64 v54; // rbx
  unsigned int v55; // eax
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rbx
  _QWORD *v60; // rdx
  __int64 v61; // rbx
  _QWORD *v62; // rdx
  unsigned int v63; // eax
  __int64 v64; // rbx
  unsigned int v65; // eax
  __int64 v66; // rbx
  unsigned int v67; // eax
  __int64 v68; // rbx
  unsigned int v69; // eax
  unsigned int v70; // eax
  __int64 v71; // rbx
  _QWORD *v72; // rdx
  unsigned __int64 v73; // rcx
  _QWORD *v74; // rax
  _DWORD *v75; // rcx
  size_t v77; // [rsp+20h] [rbp-58h] BYREF
  size_t v78; // [rsp+28h] [rbp-50h] BYREF
  size_t v79; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v80; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v81; // [rsp+3Ch] [rbp-3Ch] BYREF
  size_t v82; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v83; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v84; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v85; // [rsp+50h] [rbp-28h]
  unsigned int v86; // [rsp+54h] [rbp-24h]
  __int64 v87; // [rsp+58h] [rbp-20h]
  __int64 v88; // [rsp+60h] [rbp-18h]
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  _QWORD *v90; // [rsp+C8h] [rbp+50h]
  _QWORD *v91; // [rsp+D0h] [rbp+58h]
  _DWORD *v92; // [rsp+D8h] [rbp+60h]

  v92 = a4;
  v91 = a3;
  v90 = a2;
  v4 = 0;
  v77 = 0LL;
  v6 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v81 = 0;
  v82 = 0LL;
  v83 = 0;
  if ( !CredpValidateString(v6, 0x80u, 1, &v77)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v7, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v8, (_DWORD *)&v77 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v9, v10, &v78)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v11, (_DWORD *)&v78 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v12, &v79)
    || !CredpValidateString(*(_QWORD *)(a1 + 192), v14, v13, (_DWORD *)&v79 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v15, &v82)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v16, v17, (_DWORD *)&v82 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v18, v19, &v83)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 208), &v80, v20)
    || !CredpValidateAdditionalinfo(*(__int64 **)(a1 + 216), &v81, v21) )
  {
    return (unsigned int)-1073741811;
  }
  v22 = 0;
  if ( *(_QWORD *)(a1 + 232) )
    v22 = *(_DWORD *)(a1 + 240);
  v23 = 0;
  v84 = v22;
  if ( *(_QWORD *)(a1 + 152) )
    v23 = *(_DWORD *)(a1 + 160);
  v24 = (unsigned int)v77;
  v87 = *(_QWORD *)(a1 + 168);
  v88 = *(_QWORD *)(a1 + 200);
  v25 = v87 != 0 ? 0x10 : 0;
  v85 = v25;
  v26 = v88 != 0 ? 0x10 : 0;
  v27 = v77 + Size + 392;
  v86 = v26;
  v28 = v27 + HIDWORD(v77);
  if ( v27 + HIDWORD(v77) < v27 )
    return (unsigned int)-1073741811;
  v29 = v28 + v78;
  if ( v28 + (unsigned int)v78 < v28 )
    return (unsigned int)-1073741811;
  v30 = v29 + v23;
  if ( v29 + v23 < v29 )
    return (unsigned int)-1073741811;
  v31 = v30 + v25;
  if ( v30 + v25 < v30 )
    return (unsigned int)-1073741811;
  v32 = v31 + HIDWORD(v78);
  if ( v31 + HIDWORD(v78) < v31 )
    return (unsigned int)-1073741811;
  v33 = v32 + v79;
  if ( v32 + (unsigned int)v79 < v32 )
    return (unsigned int)-1073741811;
  v34 = v33 + v82;
  if ( v33 + (unsigned int)v82 >= v33
    && (v35 = v34 + HIDWORD(v82), v34 + HIDWORD(v82) >= v34)
    && (v36 = v35 + v83, v35 + v83 >= v35)
    && (v37 = v36 + v22, v36 + v22 >= v36)
    && (v38 = v26 + v37, v26 + v37 >= v37)
    && (v39 = v38 + *(_DWORD *)(a1 + 88), v39 >= v38)
    && (v40 = v39 + v80, v39 + v80 >= v39)
    && v40 + v81 >= v40 )
  {
    LODWORD(v77) = (v40 + v81 + 7) & 0xFFFFFFF8;
    v41 = (unsigned int)v77;
    ProcessHeap = GetProcessHeap();
    v43 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v41);
    v44 = v43;
    if ( v43 )
    {
      memset_0(v43, 0, v41);
      *(_DWORD *)v44 = *(_DWORD *)a1;
      *((_DWORD *)v44 + 56) = *(_DWORD *)(a1 + 224);
      *((_DWORD *)v44 + 57) = *(_DWORD *)(a1 + 228);
      *((_DWORD *)v44 + 60) = v22;
      v45 = v44 + 352;
      *((_DWORD *)v44 + 61) = *(_DWORD *)(a1 + 244);
      *((_DWORD *)v44 + 62) = *(_DWORD *)(a1 + 248);
      *((_DWORD *)v44 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v44 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v44 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v44 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v44 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v44 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v44 + 32) = *(_DWORD *)(a1 + 128);
      v46 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v44 + 14) = v45;
        v47 = v46;
        memcpy_0(v44 + 352, *(const void **)(a1 + 112), v46);
        v45 += v47;
      }
      else
      {
        *((_QWORD *)v44 + 14) = 0LL;
      }
      if ( (_DWORD)v24 )
      {
        *((_QWORD *)v44 + 15) = v45;
        memcpy_0(v45, *(const void **)(a1 + 120), v24);
        v45 += v24;
      }
      else
      {
        *((_QWORD *)v44 + 15) = 0LL;
      }
      v48 = HIDWORD(v77);
      if ( HIDWORD(v77) )
      {
        *((_QWORD *)v44 + 17) = v45;
        v49 = v48;
        memcpy_0(v45, *(const void **)(a1 + 136), v48);
        v45 += v49;
      }
      else
      {
        *((_QWORD *)v44 + 17) = 0LL;
      }
      v50 = v78;
      if ( (_DWORD)v78 )
      {
        *((_QWORD *)v44 + 18) = v45;
        v51 = v50;
        memcpy_0(v45, *(const void **)(a1 + 144), v50);
        v45 += v51;
      }
      else
      {
        *((_QWORD *)v44 + 18) = 0LL;
      }
      if ( v23 )
      {
        *((_QWORD *)v44 + 19) = v45;
        memcpy_0(v45, *(const void **)(a1 + 152), v23);
        v45 += v23;
      }
      else
      {
        *((_QWORD *)v44 + 19) = 0LL;
      }
      if ( v87 )
      {
        v52 = v85;
        *((_QWORD *)v44 + 21) = v45;
        memcpy_0(v45, *(const void **)(a1 + 168), (unsigned int)v52);
        v45 += v52;
      }
      else
      {
        *((_QWORD *)v44 + 21) = 0LL;
      }
      v53 = HIDWORD(v78);
      if ( HIDWORD(v78) )
      {
        *((_QWORD *)v44 + 22) = v45;
        v54 = v53;
        memcpy_0(v45, *(const void **)(a1 + 176), v53);
        v45 += v54;
      }
      else
      {
        *((_QWORD *)v44 + 22) = 0LL;
      }
      v55 = v79;
      if ( (_DWORD)v79 )
      {
        *((_QWORD *)v44 + 23) = v45;
        v56 = v55;
        memcpy_0(v45, *(const void **)(a1 + 184), v55);
        v45 += v56;
      }
      else
      {
        *((_QWORD *)v44 + 23) = 0LL;
      }
      if ( HIDWORD(v79) )
      {
        v57 = HIDWORD(v79);
        *((_QWORD *)v44 + 24) = v45;
        memcpy_0(v45, *(const void **)(a1 + 192), (unsigned int)v57);
        v45 += v57;
      }
      else
      {
        *((_QWORD *)v44 + 24) = 0LL;
      }
      if ( v88 )
      {
        v58 = v86;
        *((_QWORD *)v44 + 25) = v45;
        memcpy_0(v45, *(const void **)(a1 + 200), (unsigned int)v58);
        v45 += v58;
      }
      else
      {
        *((_QWORD *)v44 + 25) = 0LL;
      }
      v59 = v80;
      if ( v80 )
      {
        v60 = *(_QWORD **)(a1 + 208);
        Size = (size_t)v45;
        CopyAdditionalInfoToRequest((__int64)v45, v60, (__int64 *)&Size);
        v45 += v59;
        *((_QWORD *)v44 + 26) = Size;
      }
      else
      {
        *((_QWORD *)v44 + 26) = 0LL;
      }
      v61 = v81;
      if ( v81 )
      {
        v62 = *(_QWORD **)(a1 + 216);
        Size = (size_t)v45;
        CopyAdditionalInfoToRequest((__int64)v45, v62, (__int64 *)&Size);
        v45 += v61;
        *((_QWORD *)v44 + 27) = Size;
      }
      else
      {
        *((_QWORD *)v44 + 27) = 0LL;
      }
      v63 = v82;
      if ( (_DWORD)v82 )
      {
        *((_QWORD *)v44 + 3) = v45;
        v64 = v63;
        memcpy_0(v45, *(const void **)(a1 + 24), v63);
        v45 += v64;
      }
      else
      {
        *((_QWORD *)v44 + 3) = 0LL;
      }
      v65 = HIDWORD(v82);
      if ( HIDWORD(v82) )
      {
        *((_QWORD *)v44 + 4) = v45;
        v66 = v65;
        memcpy_0(v45, *(const void **)(a1 + 32), v65);
        v45 += v66;
      }
      else
      {
        *((_QWORD *)v44 + 4) = 0LL;
      }
      v67 = v83;
      if ( v83 )
      {
        *((_QWORD *)v44 + 5) = v45;
        v68 = v67;
        memcpy_0(v45, *(const void **)(a1 + 40), v67);
        v45 += v68;
      }
      else
      {
        *((_QWORD *)v44 + 5) = 0LL;
      }
      v69 = *(_DWORD *)(a1 + 88);
      if ( v69 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v44 + 22) = v69;
        *((_QWORD *)v44 + 12) = v45;
        memcpy_0(v45, *(const void **)(a1 + 96), v69);
        v45 += *((unsigned int *)v44 + 22);
      }
      else
      {
        *((_DWORD *)v44 + 22) = 0;
        *((_QWORD *)v44 + 12) = 0LL;
      }
      v70 = v84;
      if ( v84 )
      {
        *((_QWORD *)v44 + 29) = v45;
        v71 = v70;
        memcpy_0(v45, *(const void **)(a1 + 232), v70);
        v45 += v71;
      }
      else
      {
        *((_QWORD *)v44 + 29) = 0LL;
      }
      v72 = v90;
      v73 = (unsigned __int64)(v45 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *(_OWORD *)v73 = 0LL;
      *(_OWORD *)(v73 + 16) = 0LL;
      *(_QWORD *)(v73 + 32) = 0LL;
      *(_QWORD *)v73 = *v72;
      *(_QWORD *)(v73 + 8) = v72[1];
      *(_QWORD *)(v73 + 16) = v72[2];
      *(_QWORD *)(v73 + 24) = v72[3];
      *(_QWORD *)(v73 + 32) = v72[4];
      v74 = v91;
      *((_QWORD *)v44 + 42) = v73;
      v75 = v92;
      *v74 = v44;
      *v75 = v77;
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
