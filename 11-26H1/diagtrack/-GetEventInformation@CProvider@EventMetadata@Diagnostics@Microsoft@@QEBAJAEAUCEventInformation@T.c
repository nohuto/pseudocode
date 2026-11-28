/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800741F4
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180075104 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1801FB1D0 (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_s_2 @ 0x1801FF900 (memcpy_s_2.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        Microsoft::Diagnostics::EventMetadata::CProvider *this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned int v8; // esi
  __int64 v9; // r15
  unsigned int v10; // r14d
  unsigned __int8 *v11; // rdi
  int v12; // ebx
  __int64 v13; // rbx
  _DWORD *v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // r9d
  int v21; // esi
  unsigned int v22; // edx
  _DWORD *v23; // rdi
  __int64 v24; // r14
  __int64 v25; // r13
  __int64 v26; // rsi
  __int64 result; // rax
  Microsoft::Diagnostics::EventMetadata::CProvider *v28; // r11
  _QWORD *v29; // rax
  PublisherManifestResource *v30; // rcx
  __int64 v31; // r15
  __int64 v32; // r8
  struct Performance::TdhTools::CEventInformation *v33; // rcx
  unsigned __int64 v34; // r13
  _DWORD *v35; // r9
  unsigned int v36; // r15d
  unsigned int v37; // r8d
  unsigned int v38; // edx
  unsigned int v39; // eax
  int v40; // ebx
  int v41; // r12d
  unsigned int v42; // r8d
  const struct EventAttribsResource *v43; // r11
  _DWORD *v44; // r9
  __int64 v45; // r8
  unsigned int **v46; // r10
  unsigned int v47; // edx
  __int64 v48; // r11
  unsigned int *v49; // rdx
  unsigned int *v50; // rdx
  _DWORD *v51; // r9
  __int64 v52; // r8
  unsigned int **v53; // r10
  unsigned int v54; // edx
  __int64 v55; // r11
  unsigned int *v56; // rdx
  unsigned int *v57; // rdx
  _DWORD *v58; // r9
  __int64 v59; // r8
  unsigned int **v60; // r10
  unsigned int v61; // edx
  __int64 v62; // r11
  unsigned int *v63; // rdx
  __int64 v64; // r8
  unsigned int *v65; // rdx
  _DWORD *v66; // r9
  __int64 v67; // r8
  unsigned int **v68; // r10
  unsigned int v69; // edx
  __int64 v70; // r11
  unsigned int *v71; // rdx
  unsigned int *v72; // rdx
  __int64 v73; // r12
  unsigned __int64 v74; // rdi
  struct _EVENT_DESCRIPTOR *v75; // r14
  Performance::TdhTools::CEventInformation::CPropertyInformation *i; // rsi
  char *v78; // rdx
  struct Performance::TdhTools::CEventInformation *v79; // rcx
  unsigned int j; // esi
  char *v81; // r8
  _DWORD *v82; // r11
  __int64 v83; // r10
  signed __int64 v84; // rdx
  __int64 v85; // rdi
  __int64 v86; // r10
  char *v87; // rdx
  int v88; // r10d
  __int16 v89; // dx
  __int16 v90; // cx
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  __int16 v94; // dx
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  unsigned __int16 *v100; // rax
  __int64 v101; // rcx
  unsigned int v102; // eax
  unsigned int v103; // eax
  unsigned int v104; // eax
  unsigned int v105; // eax
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  __int64 v110; // [rsp+28h] [rbp-110h] BYREF
  struct Performance::TdhTools::CEventInformation *v111; // [rsp+30h] [rbp-108h]
  void *v112; // [rsp+38h] [rbp-100h]
  const struct _EVENT_DESCRIPTOR *v113; // [rsp+40h] [rbp-F8h]
  int v114; // [rsp+48h] [rbp-F0h]
  PublisherManifestResource *v115; // [rsp+50h] [rbp-E8h]
  __int128 v116; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v117; // [rsp+68h] [rbp-D0h]
  char v118[24]; // [rsp+70h] [rbp-C8h] BYREF
  _DWORD *v119; // [rsp+88h] [rbp-B0h]
  __int64 v120; // [rsp+90h] [rbp-A8h]
  __int64 v121; // [rsp+98h] [rbp-A0h]
  __int64 v122; // [rsp+A0h] [rbp-98h]
  __int64 v123; // [rsp+B8h] [rbp-80h]
  __int128 Destination; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v125; // [rsp+D0h] [rbp-68h]
  __int128 v126; // [rsp+E0h] [rbp-58h]
  __int64 v127; // [rsp+F0h] [rbp-48h]

  v114 = a4;
  v113 = a3;
  v111 = a2;
  v5 = *(_QWORD *)this;
  v6 = 0LL;
  if ( !*(_QWORD *)this )
    return 2147549183LL;
  v112 = 0LL;
  v117 = 0LL;
  memset_0(v118, 0, 0x50uLL);
  try
  {
    v7 = *(_QWORD *)(v5 + 32);
    if ( !v7 )
      goto LABEL_119;
    v8 = *(_DWORD *)(v7 + 8);
    v9 = v7 + 16;
    while ( v8 )
    {
      v10 = v8 >> 1;
      v11 = (unsigned __int8 *)(v9 + 48LL * (v8 >> 1));
      v12 = a3->Id - *(unsigned __int16 *)v11;
      if ( !v12 )
      {
        v12 = a3->Version - v11[2];
        if ( !v12 )
        {
          v110 = 0LL;
          memcpy_s_2(&v110, 8uLL, &a3->Keyword, 8uLL);
          v40 = HIDWORD(v110) & 0x800000;
          v41 = HIDWORD(v110) & 0x800000;
          memcpy_s_2(&v110, 8uLL, v11 + 8, 8uLL);
          v12 = v40 - (HIDWORD(v110) & 0x800000);
          if ( !v12 )
          {
            if ( !v41 )
            {
              v6 = 0LL;
              v12 = 0;
              goto LABEL_7;
            }
            v12 = a3->Opcode - v11[5];
          }
          v6 = 0LL;
        }
      }
LABEL_7:
      if ( !v12 )
        goto LABEL_11;
      if ( v12 >= 0 )
      {
        v9 += 48LL * (v10 + 1);
        v8 += -1 - v10;
      }
      else
      {
        v8 >>= 1;
      }
    }
    v11 = 0LL;
LABEL_11:
    if ( v11 )
    {
      v13 = *(_QWORD *)this;
      Destination = 0LL;
      v125 = 0LL;
      v126 = 0LL;
      memcpy_s_2(&Destination, 0x30uLL, v11, 0x30uLL);
      v14 = (_DWORD *)(v13 + 120);
      if ( DWORD1(v125) )
      {
        v15 = *(_DWORD *)(v13 + 136) - *(_DWORD *)(v13 + 120);
        if ( DWORD1(v125) < v15
          || (unsigned int)(DWORD1(v125) + 40) < DWORD1(v125)
          || DWORD1(v125) + 40 > v15 + *(_DWORD *)(*(_QWORD *)(v13 + 136) + 4LL) )
        {
          goto LABEL_44;
        }
      }
      if ( (v16 = v13 + 136, DWORD2(v125))
        && ((v17 = *(_DWORD *)v16 - *v14, DWORD2(v125) < v17)
         || DWORD2(v125) + 12 < DWORD2(v125)
         || DWORD2(v125) + 12 > v17 + *(_DWORD *)(*(_QWORD *)v16 + 4LL))
        || HIDWORD(v125)
        && ((v18 = *(_DWORD *)v16 - *v14, HIDWORD(v125) < v18)
         || HIDWORD(v125) + 12 < HIDWORD(v125)
         || HIDWORD(v125) + 12 > v18 + *(_DWORD *)(*(_QWORD *)v16 + 4LL))
        || (_DWORD)v126
        && ((v19 = *(_DWORD *)v16 - *(_DWORD *)(v13 + 120),
             v20 = v19 + *(_DWORD *)(*(_QWORD *)v16 + 4LL),
             (unsigned int)v126 < v19)
         || (int)v126 + 28 < (unsigned int)v126
         || (int)v126 + 28 > v20)
        || DWORD1(v126)
        && (DWORD1(v126) > 0x3FFFFFFF
         || (v21 = 4 * DWORD1(v126), v22 = *(_DWORD *)(v13 + 136) - *(_DWORD *)(v13 + 120), DWORD2(v126) < v22)
         || (unsigned int)(v21 + DWORD2(v126)) < DWORD2(v126)
         || v21 + DWORD2(v126) > v22 + *(_DWORD *)(*(_QWORD *)(v13 + 136) + 4LL)) )
      {
LABEL_44:
        result = 13LL;
        v6 = v123;
        v26 = v122;
        v25 = v121;
        v24 = v120;
        v23 = v119;
      }
      else
      {
        if ( DWORD1(v125) )
          v23 = (_DWORD *)(*(_QWORD *)(v13 + 120) + DWORD1(v125));
        else
          v23 = v119;
        if ( DWORD2(v125) )
          v24 = *(_QWORD *)(v13 + 120) + DWORD2(v125);
        else
          v24 = 0LL;
        if ( HIDWORD(v125) )
          v25 = *(_QWORD *)(v13 + 120) + HIDWORD(v125);
        else
          v25 = 0LL;
        if ( (_DWORD)v126 )
          v26 = *(_QWORD *)(v13 + 120) + (unsigned int)v126;
        else
          v26 = 0LL;
        if ( HIDWORD(v126) )
          v6 = *(_QWORD *)(v13 + 120) + HIDWORD(v126);
        result = 0LL;
      }
      if ( (_DWORD)result )
        return result;
      v28 = this;
      v29 = (_QWORD *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) > 7uLL )
        v29 = (_QWORD *)*v29;
      *(_QWORD *)v111 = v29;
      v30 = *(PublisherManifestResource **)this;
      v115 = v30;
      v31 = 0LL;
      LOBYTE(v110) = 17;
      BYTE1(v110) = v113->Version;
      WORD1(v110) = v113->Id;
      v116 = 0LL;
      v32 = *((_QWORD *)v30 + 11);
      if ( v32 )
      {
        v113 = (const struct _EVENT_DESCRIPTOR *)(v32 + 12);
        v42 = *(_DWORD *)(v32 + 8);
        v43 = (const struct EventAttribsResource *)v113;
        if ( v42 )
        {
          do
          {
            v101 = v42 >> 1;
            if ( *((_DWORD *)v43 + 2 * v101) >= (unsigned int)v110 )
            {
              v42 >>= 1;
            }
            else
            {
              v43 = (const struct EventAttribsResource *)((char *)v43 + 8 * (unsigned int)(v101 + 1));
              v42 += -1 - (v42 >> 1);
            }
          }
          while ( v42 );
          v30 = v115;
        }
        if ( *(_DWORD *)(*((_QWORD *)v30 + 11) + 8LL) != (unsigned int)((v43 - (const struct EventAttribsResource *)v113) >> 3)
          && *(_DWORD *)v43 == (_DWORD)v110
          && !PublisherManifestResource::GetEventAttribsResource(v30, v43, (struct EventAttribsResourceData *)&v116) )
        {
          v31 = *((_QWORD *)&v116 + 1);
        }
        v28 = this;
      }
      v33 = v111;
      *((_QWORD *)v111 + 1) = v31;
      if ( v26 )
      {
        v44 = *(_DWORD **)v28;
        v45 = *(unsigned int *)(v26 + 24);
        v46 = (unsigned int **)((char *)v33 + 16);
        if ( (_DWORD)v45 )
        {
          v47 = v44[34] - v44[30];
          if ( (unsigned int)v45 < v47 )
            return 13LL;
          if ( (int)v45 + 4 < (unsigned int)v45 )
            return 13LL;
          if ( (int)v45 + 4 > v47 + *(_DWORD *)(*((_QWORD *)v44 + 17) + 4LL) )
            return 13LL;
          v48 = *((_QWORD *)v44 + 15);
          v49 = (unsigned int *)(v48 + v45);
          if ( *(_DWORD *)(v48 + v45) <= 6u
            || v45 + *(unsigned int *)(v48 + v45) >= (unsigned int)v44[36]
            || *((_WORD *)v49 + (((unsigned __int64)*v49 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v50 = v49 + 1;
          v33 = v111;
          v28 = this;
        }
        else
        {
          v50 = 0LL;
        }
        *v46 = v50;
      }
      if ( !v24 )
        goto LABEL_51;
      v51 = *(_DWORD **)v28;
      v52 = *(unsigned int *)(v24 + 8);
      v53 = (unsigned int **)((char *)v33 + 24);
      if ( !(_DWORD)v52 )
      {
        v57 = 0LL;
        goto LABEL_89;
      }
      v54 = v51[34] - v51[30];
      if ( (unsigned int)v52 < v54 )
        return 13LL;
      if ( (int)v52 + 4 < (unsigned int)v52 )
        return 13LL;
      if ( (int)v52 + 4 > v54 + *(_DWORD *)(*((_QWORD *)v51 + 17) + 4LL) )
        return 13LL;
      v55 = *((_QWORD *)v51 + 15);
      v56 = (unsigned int *)(v55 + v52);
      if ( *(_DWORD *)(v55 + v52) <= 6u
        || v52 + *(unsigned int *)(v55 + v52) >= (unsigned int)v51[36]
        || *((_WORD *)v56 + (((unsigned __int64)*v56 - 4) >> 1) + 1) )
      {
        return 13LL;
      }
      v57 = v56 + 1;
      v33 = v111;
      v28 = this;
LABEL_89:
      *v53 = v57;
LABEL_51:
      if ( v25 )
      {
        v66 = *(_DWORD **)v28;
        v67 = *(unsigned int *)(v25 + 8);
        v68 = (unsigned int **)((char *)v33 + 32);
        if ( (_DWORD)v67 )
        {
          v69 = v66[34] - v66[30];
          if ( (unsigned int)v67 < v69 )
            return 13LL;
          if ( (int)v67 + 4 < (unsigned int)v67 )
            return 13LL;
          if ( (int)v67 + 4 > v69 + *(_DWORD *)(*((_QWORD *)v66 + 17) + 4LL) )
            return 13LL;
          v70 = *((_QWORD *)v66 + 15);
          v71 = (unsigned int *)(v70 + v67);
          if ( *(_DWORD *)(v70 + v67) <= 6u
            || v67 + *(unsigned int *)(v70 + v67) >= (unsigned int)v66[36]
            || *((_WORD *)v71 + (((unsigned __int64)*v71 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v72 = v71 + 1;
          v33 = v111;
          v28 = this;
        }
        else
        {
          v72 = 0LL;
        }
        *v68 = v72;
      }
      if ( !v6 )
      {
LABEL_53:
        if ( v23 && (*((_DWORD *)v33 + 17) = v23[5], v34 = (unsigned int)v23[3], (_DWORD)v34) )
        {
          Destination = 0LL;
          v125 = 0LL;
          v126 = 0LL;
          v127 = 0LL;
          v35 = *(_DWORD **)v28;
          if ( *v23 == 1347241300
            && (v36 = v23[2], v36 <= (unsigned int)v34)
            && (v37 = v23[4], (unsigned int)v34 <= 0xCCCCCCC)
            && (v38 = v35[34] - v35[30], v37 >= v38)
            && (v39 = v37 + 20 * v34, v39 <= v38 + *(_DWORD *)(*((_QWORD *)v35 + 17) + 4LL))
            && v39 >= v37 )
          {
            v73 = *((_QWORD *)v35 + 15) + (unsigned int)v23[4];
            v74 = v34;
            v115 = (PublisherManifestResource *)v34;
            v75 = (struct _EVENT_DESCRIPTOR *)operator new[](saturated_mul(v34, 0x40uLL));
            v113 = v75;
            for ( i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)v75;
                  v74--;
                  i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)i + 64) )
            {
              Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(i);
            }
            v78 = (char *)v75;
            v112 = v75;
            v79 = v111;
            *((_DWORD *)v111 + 12) = v34;
            *((_DWORD *)v79 + 13) = v36;
            for ( j = 0; ; ++j )
            {
              if ( j >= (unsigned int)v34 )
              {
                v33 = v111;
                goto LABEL_128;
              }
              v81 = &v78[64 * (unsigned __int64)j];
              v82 = *(_DWORD **)this;
              v83 = *(unsigned int *)(v73 + 20LL * j + 16);
              if ( (_DWORD)v83 )
                break;
              v87 = 0LL;
LABEL_137:
              *(_QWORD *)v81 = v87;
              v88 = 0;
              if ( (*(_BYTE *)(v73 + 20LL * j) & 1) != 0 )
              {
                *((_WORD *)v81 + 16) = *(_WORD *)(v73 + 20LL * j + 4);
                *((_WORD *)v81 + 17) = *(_WORD *)(v73 + 20LL * j + 6);
                v88 = 1;
              }
              else
              {
                *((_DWORD *)v81 + 4) = *(unsigned __int8 *)(v73 + 20LL * j + 4);
                *((_DWORD *)v81 + 5) = *(unsigned __int8 *)(v73 + 20LL * j + 5);
              }
              if ( (*(_BYTE *)(v73 + 20LL * j) & 8) != 0 )
              {
                v88 |= 0x20u;
              }
              else
              {
                if ( (*(_BYTE *)(v73 + 20LL * j) & 0x10) == 0 )
                {
                  v89 = 1;
                  goto LABEL_142;
                }
                v88 |= 4u;
              }
              v89 = *(_WORD *)(v73 + 20LL * j + 12);
LABEL_142:
              *((_WORD *)v81 + 28) = v89;
              if ( (*(_BYTE *)(v73 + 20LL * j) & 2) != 0 )
              {
                v88 |= 0x10u;
                goto LABEL_168;
              }
              if ( (*(_BYTE *)(v73 + 20LL * j) & 4) != 0 )
              {
                v88 |= 2u;
LABEL_168:
                v94 = *(_WORD *)(v73 + 20LL * j + 14);
                goto LABEL_152;
              }
              if ( (*(_BYTE *)(v73 + 20LL * j) & 1) == 0 )
              {
                v90 = 0;
                v91 = *((_DWORD *)v81 + 4);
                if ( v91 > 0x132 )
                {
                  v99 = v91 - 307;
                  if ( v99 )
                  {
                    if ( v99 != 1 )
                      goto LABEL_151;
                    goto LABEL_165;
                  }
                }
                else
                {
                  if ( v91 == 306 )
                    goto LABEL_162;
                  if ( v91 > 0xB )
                  {
                    v92 = v91 - 12;
                    if ( !v92 )
                      goto LABEL_181;
                    v93 = v92 - 1;
                    if ( !v93 )
                    {
LABEL_150:
                      v90 = 4;
LABEL_151:
                      v94 = v90;
                      goto LABEL_152;
                    }
                    v105 = v93 - 2;
                    if ( !v105 )
                      goto LABEL_202;
                    v106 = v105 - 1;
                    if ( v106 )
                    {
                      v107 = v106 - 1;
                      if ( v107 )
                      {
                        v108 = v107 - 1;
                        if ( v108 )
                        {
                          v104 = v108 - 2;
                          if ( !v104 )
                            goto LABEL_150;
                          goto LABEL_193;
                        }
LABEL_202:
                        v90 = 16;
                        goto LABEL_151;
                      }
LABEL_181:
                      v90 = 8;
                      goto LABEL_151;
                    }
LABEL_165:
                    if ( v114 )
                    {
                      v90 = v114;
                      goto LABEL_151;
                    }
                    goto LABEL_181;
                  }
                  if ( v91 == 11 )
                  {
                    v90 = 4;
                    goto LABEL_151;
                  }
                  v95 = v91 - 3;
                  if ( v95 )
                  {
                    v96 = v95 - 1;
                    if ( v96 )
                    {
                      v97 = v96 - 1;
                      if ( v97 )
                      {
                        v98 = v97 - 1;
                        if ( v98 )
                        {
                          v102 = v98 - 1;
                          if ( !v102 )
                            goto LABEL_150;
                          v103 = v102 - 1;
                          if ( !v103 )
                            goto LABEL_150;
                          v104 = v103 - 1;
                          if ( v104 )
                          {
LABEL_193:
                            if ( v104 != 1 )
                              goto LABEL_151;
                            goto LABEL_181;
                          }
                          goto LABEL_181;
                        }
                      }
LABEL_162:
                      v90 = 2;
                      goto LABEL_151;
                    }
                  }
                }
                v90 = 1;
                goto LABEL_151;
              }
              v94 = 0;
LABEL_152:
              *((_WORD *)v81 + 29) = v94;
              if ( (*(_BYTE *)(v73 + 20LL * j) & 0x40) != 0 )
              {
                if ( (*(_BYTE *)(v73 + 20LL * j) & 1) != 0 )
                  v100 = (unsigned __int16 *)(v73 + 4 * (5LL * j + 2));
                else
                  v100 = (unsigned __int16 *)(v73 + 20LL * j + 6);
                *((_DWORD *)v81 + 15) = *(unsigned __int16 *)(v73 + 20LL * j + 2) | (*v100 << 16);
                v88 |= 0x40u;
              }
              *((_DWORD *)v81 + 2) = v88;
              v78 = (char *)v112;
            }
            v84 = (unsigned int)(v82[34] - v82[30]);
            if ( (unsigned int)v83 >= (unsigned int)v84
              && (int)v83 + 4 >= (unsigned int)v83
              && (int)v83 + 4 <= (unsigned int)(v84 + *(_DWORD *)(*((_QWORD *)v82 + 17) + 4LL)) )
            {
              v85 = *((_QWORD *)v82 + 15);
              v84 = v85 + v83;
              if ( *(_DWORD *)(v85 + v83) > 6u )
              {
                v86 = *(unsigned int *)v84;
                if ( v86 + v84 - v85 < (unsigned int)v82[36]
                  && !*(_WORD *)(v84 + 2 * ((unsigned __int64)(v86 - 4) >> 1) + 2) )
                {
                  v87 = (char *)(v84 + 4);
                  goto LABEL_137;
                }
              }
            }
            if ( v112 )
              operator delete(v112, (const struct std::nothrow_t *)v84);
            return 13LL;
          }
          else
          {
            return 13LL;
          }
        }
        else
        {
LABEL_128:
          *((_QWORD *)v33 + 7) = v112;
          return 0LL;
        }
      }
      v58 = *(_DWORD **)v28;
      v59 = *(unsigned int *)(v6 + 4);
      v60 = (unsigned int **)((char *)v33 + 40);
      if ( !(_DWORD)v59 )
      {
        v65 = 0LL;
        goto LABEL_98;
      }
      v61 = v58[34] - v58[30];
      if ( (unsigned int)v59 >= v61
        && (int)v59 + 4 >= (unsigned int)v59
        && (int)v59 + 4 <= v61 + *(_DWORD *)(*((_QWORD *)v58 + 17) + 4LL) )
      {
        v62 = *((_QWORD *)v58 + 15);
        v63 = (unsigned int *)(v62 + v59);
        if ( *(_DWORD *)(v62 + v59) > 6u )
        {
          v64 = *v63;
          if ( (__int64)v63 + v64 - v62 < (unsigned int)v58[36]
            && !*((_WORD *)v63 + ((unsigned __int64)(v64 - 4) >> 1) + 1) )
          {
            v65 = v63 + 1;
            v33 = v111;
            v28 = this;
LABEL_98:
            *v60 = v65;
            goto LABEL_53;
          }
        }
      }
      result = 13LL;
    }
    else
    {
LABEL_119:
      result = 2147943568LL;
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
