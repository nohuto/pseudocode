/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180040FD0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180042124 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180042174 (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z @ 0x180042594 (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1801977C0 (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x18034FC60 (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 *     LowerBound_EventAttribsId_EventAttribsResource__PublisherManifestResource::EventAttribsLowerBound_::_2_::EventAttribsLess_ @ 0x180350278 (LowerBound_EventAttribsId_EventAttribsResource__PublisherManifestResource--EventAttribsLowerBoun.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  PublisherManifestResource *v7; // rdi
  __int64 v8; // rsi
  Performance::TdhTools::CEventInformation::CPropertyInformation *v9; // r15
  __int64 v10; // r8
  const struct EventResource *v11; // rax
  unsigned int result; // eax
  _QWORD *v13; // rcx
  PublisherManifestResource *v14; // r14
  UCHAR Version; // al
  USHORT Id; // cx
  __int64 v17; // rdi
  _DWORD *v18; // r8
  unsigned __int64 v19; // rbx
  PublisherManifestResource *v20; // r10
  unsigned int v21; // r15d
  unsigned int v22; // r9d
  unsigned int v23; // edx
  unsigned int v24; // eax
  const struct EventAttribsResource *v25; // rax
  int v26; // r11d
  PublisherManifestResource *v27; // r9
  unsigned int v28; // r8d
  unsigned int v29; // edx
  _DWORD *v30; // rdx
  __int64 v31; // r8
  _DWORD *v32; // rdx
  PublisherManifestResource *v33; // r9
  unsigned int v34; // r8d
  unsigned int v35; // edx
  _DWORD *v36; // rdx
  __int64 v37; // r8
  _DWORD *v38; // rdx
  PublisherManifestResource *v39; // r9
  unsigned int v40; // r8d
  unsigned int v41; // edx
  _DWORD *v42; // rdx
  __int64 v43; // r8
  _DWORD *v44; // rdx
  __int64 v45; // r14
  unsigned __int64 v46; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v47; // rsi
  Performance::TdhTools::CEventInformation::CPropertyInformation *i; // rdi
  unsigned int v50; // ebx
  unsigned int v51; // edi
  char *v52; // r8
  PublisherManifestResource *v53; // r11
  unsigned int v54; // r9d
  const struct std::nothrow_t *v55; // rdx
  char *v56; // rdx
  int v57; // r9d
  __int16 v58; // dx
  __int16 v59; // cx
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // eax
  __int16 v63; // dx
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned __int16 v69; // ax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  __int128 v77; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+38h] [rbp-90h]
  unsigned __int64 v79; // [rsp+40h] [rbp-88h]
  _BYTE v80[24]; // [rsp+50h] [rbp-78h] BYREF
  _DWORD *v81; // [rsp+68h] [rbp-60h]
  __int64 v82; // [rsp+70h] [rbp-58h]
  __int64 v83; // [rsp+78h] [rbp-50h]
  __int64 v84; // [rsp+80h] [rbp-48h]
  __int64 v85; // [rsp+98h] [rbp-30h]
  unsigned int v86; // [rsp+D0h] [rbp+8h] BYREF
  int v87; // [rsp+E8h] [rbp+20h]

  v87 = a4;
  v7 = *this;
  v8 = 0LL;
  if ( !*this )
    return -2147418113;
  v9 = 0LL;
  v78 = 0LL;
  memset_0(v80, 0, 0x50uLL);
  v10 = *((_QWORD *)v7 + 4);
  if ( !v10 )
    return -2147023728;
  v11 = (const struct EventResource *)Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_(
                                        a3,
                                        v10 + 16,
                                        *(unsigned int *)(v10 + 8));
  if ( !v11 )
    return -2147023728;
  result = PublisherManifestResource::GetEventResource(*this, v11, (struct EventResourceData *)v80);
  if ( result )
    return result;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this + 1) )
    v13 = (_QWORD *)*v13;
  *(_QWORD *)a2 = v13;
  v14 = *this;
  Version = a3->Version;
  Id = a3->Id;
  LOBYTE(v86) = 17;
  BYTE1(v86) = Version;
  HIWORD(v86) = Id;
  v77 = 0LL;
  v17 = *((_QWORD *)v14 + 11);
  if ( v17 )
  {
    v25 = (const struct EventAttribsResource *)LowerBound_EventAttribsId_EventAttribsResource__PublisherManifestResource::EventAttribsLowerBound_::_2_::EventAttribsLess_(
                                                 &v86,
                                                 v17 + 12,
                                                 *(unsigned int *)(v17 + 8));
    if ( *(_DWORD *)(v17 + 8) != (unsigned int)(((__int64)v25 - v17 - 12) >> 3)
      && *(_DWORD *)v25 == v26
      && !PublisherManifestResource::GetEventAttribsResource(v14, v25, (struct EventAttribsResourceData *)&v77) )
    {
      v8 = *((_QWORD *)&v77 + 1);
    }
  }
  *((_QWORD *)a2 + 1) = v8;
  if ( v84 )
  {
    v33 = *this;
    v34 = *(_DWORD *)(v84 + 24);
    if ( v34 )
    {
      v35 = *((_DWORD *)v33 + 34) - *((_DWORD *)v33 + 30);
      if ( v34 < v35 )
        return 13;
      if ( v34 + 4 < v34 )
        return 13;
      if ( v34 + 4 > v35 + *(_DWORD *)(*((_QWORD *)v33 + 17) + 4LL) )
        return 13;
      v36 = (_DWORD *)(*((_QWORD *)v33 + 15) + v34);
      if ( *v36 <= 6u )
        return 13;
      v37 = (unsigned int)*v36;
      if ( (__int64)v36 + v37 - *((_QWORD *)v33 + 15) >= *((unsigned int *)v33 + 36)
        || *((_WORD *)v36 + ((unsigned __int64)(v37 - 4) >> 1) + 1) )
      {
        return 13;
      }
      v38 = v36 + 1;
    }
    else
    {
      v38 = 0LL;
    }
    *((_QWORD *)a2 + 2) = v38;
  }
  if ( v82 )
  {
    v27 = *this;
    v28 = *(_DWORD *)(v82 + 8);
    if ( v28 )
    {
      v29 = *((_DWORD *)v27 + 34) - *((_DWORD *)v27 + 30);
      if ( v28 < v29 )
        return 13;
      if ( v28 + 4 < v28 )
        return 13;
      if ( v28 + 4 > v29 + *(_DWORD *)(*((_QWORD *)v27 + 17) + 4LL) )
        return 13;
      v30 = (_DWORD *)(*((_QWORD *)v27 + 15) + v28);
      if ( *v30 <= 6u )
        return 13;
      v31 = (unsigned int)*v30;
      if ( (__int64)v30 + v31 - *((_QWORD *)v27 + 15) >= *((unsigned int *)v27 + 36)
        || *((_WORD *)v30 + ((unsigned __int64)(v31 - 4) >> 1) + 1) )
      {
        return 13;
      }
      v32 = v30 + 1;
    }
    else
    {
      v32 = 0LL;
    }
    *((_QWORD *)a2 + 3) = v32;
  }
  if ( v83 )
  {
    v39 = *this;
    v40 = *(_DWORD *)(v83 + 8);
    if ( v40 )
    {
      v41 = *((_DWORD *)v39 + 34) - *((_DWORD *)v39 + 30);
      if ( v40 < v41 )
        return 13;
      if ( v40 + 4 < v40 )
        return 13;
      if ( v40 + 4 > v41 + *(_DWORD *)(*((_QWORD *)v39 + 17) + 4LL) )
        return 13;
      v42 = (_DWORD *)(*((_QWORD *)v39 + 15) + v40);
      if ( *v42 <= 6u )
        return 13;
      v43 = (unsigned int)*v42;
      if ( (__int64)v42 + v43 - *((_QWORD *)v39 + 15) >= *((unsigned int *)v39 + 36)
        || *((_WORD *)v42 + ((unsigned __int64)(v43 - 4) >> 1) + 1) )
      {
        return 13;
      }
      v44 = v42 + 1;
    }
    else
    {
      v44 = 0LL;
    }
    *((_QWORD *)a2 + 4) = v44;
  }
  if ( !v85
    || (result = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v85 + 4), (const wchar_t **)a2 + 5)) == 0 )
  {
    v18 = v81;
    if ( !v81 || (*((_DWORD *)a2 + 17) = v81[5], v19 = (unsigned int)v18[3], (v86 = v19) == 0) )
    {
LABEL_69:
      *((_QWORD *)a2 + 7) = v9;
      return 0;
    }
    v20 = *this;
    if ( *v18 != 1347241300 )
      return 13;
    v21 = v18[2];
    if ( v21 > (unsigned int)v19 )
      return 13;
    v22 = v18[4];
    if ( (unsigned int)v19 > 0xCCCCCCC )
      return 13;
    v23 = *((_DWORD *)v20 + 34) - *((_DWORD *)v20 + 30);
    if ( v22 < v23 )
      return 13;
    v24 = v22 + 20 * v19;
    if ( v24 > v23 + *(_DWORD *)(*((_QWORD *)v20 + 17) + 4LL) || v24 < v22 )
      return 13;
    v45 = *((_QWORD *)v20 + 15) + (unsigned int)v18[4];
    v79 = v19;
    v46 = v19 << 6;
    if ( !is_mul_ok(v19, 0x40uLL) )
      v46 = -1LL;
    try
    {
      v47 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](v46);
      *(_QWORD *)&v77 = v47;
      for ( i = v47; v19--; i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)i + 64) )
        Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(i);
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    v50 = v86;
    *((_DWORD *)a2 + 12) = v86;
    *((_DWORD *)a2 + 13) = v21;
    v51 = 0;
    v9 = v47;
    while ( 1 )
    {
      if ( v51 >= v50 )
        goto LABEL_69;
      v52 = (char *)v47 + 64 * (unsigned __int64)v51;
      v53 = *this;
      v54 = *(_DWORD *)(v45 + 20LL * v51 + 16);
      if ( v54 )
      {
        v55 = (const struct std::nothrow_t *)(unsigned int)(*((_DWORD *)v53 + 34) - *((_DWORD *)v53 + 30));
        if ( v54 < (unsigned int)v55
          || v54 + 4 < v54
          || v54 + 4 > (int)v55 + *(_DWORD *)(*((_QWORD *)v53 + 17) + 4LL)
          || (v55 = (const struct std::nothrow_t *)(*((_QWORD *)v53 + 15) + v54), *(_DWORD *)v55 <= 6u)
          || (__int64)v55 + *(unsigned int *)v55 - *((_QWORD *)v53 + 15) >= *((unsigned int *)v53 + 36)
          || *((_WORD *)v55 + (((unsigned __int64)*(unsigned int *)v55 - 4) >> 1) + 1) )
        {
          if ( v47 )
            operator delete(v47, v55);
          return 13;
        }
        v56 = (char *)v55 + 4;
      }
      else
      {
        v56 = 0LL;
      }
      *(_QWORD *)v52 = v56;
      v57 = 0;
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 1) != 0 )
      {
        *((_WORD *)v52 + 16) = *(_WORD *)(v45 + 20LL * v51 + 4);
        *((_WORD *)v52 + 17) = *(_WORD *)(v45 + 20LL * v51 + 6);
        v57 = 1;
      }
      else
      {
        *((_DWORD *)v52 + 4) = *(unsigned __int8 *)(v45 + 20LL * v51 + 4);
        *((_DWORD *)v52 + 5) = *(unsigned __int8 *)(v45 + 20LL * v51 + 5);
      }
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 8) != 0 )
      {
        v57 |= 0x20u;
      }
      else
      {
        if ( (*(_BYTE *)(v45 + 20LL * v51) & 0x10) == 0 )
        {
          v58 = 1;
          goto LABEL_83;
        }
        v57 |= 4u;
      }
      v58 = *(_WORD *)(v45 + 20LL * v51 + 12);
LABEL_83:
      *((_WORD *)v52 + 28) = v58;
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 2) != 0 )
      {
        v57 |= 0x10u;
        goto LABEL_110;
      }
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 4) != 0 )
      {
        v57 |= 2u;
LABEL_110:
        v63 = *(_WORD *)(v45 + 20LL * v51 + 14);
        goto LABEL_93;
      }
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 1) == 0 )
      {
        v59 = 0;
        v60 = *((_DWORD *)v52 + 4);
        if ( v60 > 0x132 )
        {
          v68 = v60 - 307;
          if ( v68 )
          {
            if ( v68 != 1 )
              goto LABEL_92;
            goto LABEL_107;
          }
        }
        else
        {
          if ( v60 == 306 )
            goto LABEL_103;
          if ( v60 > 0xB )
          {
            v61 = v60 - 12;
            if ( !v61 )
              goto LABEL_120;
            v62 = v61 - 1;
            if ( !v62 )
              goto LABEL_91;
            v73 = v62 - 2;
            if ( !v73 )
              goto LABEL_134;
            v74 = v73 - 1;
            if ( v74 )
            {
              v75 = v74 - 1;
              if ( !v75 )
                goto LABEL_120;
              v76 = v75 - 1;
              if ( v76 )
              {
                v72 = v76 - 2;
                if ( v72 )
                {
LABEL_126:
                  if ( v72 != 1 )
                    goto LABEL_92;
LABEL_120:
                  v59 = 8;
LABEL_92:
                  v63 = v59;
                  goto LABEL_93;
                }
LABEL_91:
                v59 = 4;
                goto LABEL_92;
              }
LABEL_134:
              v59 = 16;
              goto LABEL_92;
            }
LABEL_107:
            if ( !v87 )
              goto LABEL_120;
            v59 = v87;
            goto LABEL_92;
          }
          if ( v60 == 11 )
            goto LABEL_91;
          v64 = v60 - 3;
          if ( v64 )
          {
            v65 = v64 - 1;
            if ( v65 )
            {
              v66 = v65 - 1;
              if ( v66 )
              {
                v67 = v66 - 1;
                if ( v67 )
                {
                  v70 = v67 - 1;
                  if ( v70 )
                  {
                    v71 = v70 - 1;
                    if ( v71 )
                    {
                      v72 = v71 - 1;
                      if ( v72 )
                        goto LABEL_126;
                      goto LABEL_120;
                    }
                  }
                  goto LABEL_91;
                }
              }
LABEL_103:
              v59 = 2;
              goto LABEL_92;
            }
          }
        }
        v59 = 1;
        goto LABEL_92;
      }
      v63 = 0;
LABEL_93:
      *((_WORD *)v52 + 29) = v63;
      if ( (*(_BYTE *)(v45 + 20LL * v51) & 0x40) != 0 )
      {
        if ( (*(_BYTE *)(v45 + 20LL * v51) & 1) != 0 )
          v69 = *(_WORD *)(v45 + 20LL * v51 + 8);
        else
          v69 = *(_WORD *)(v45 + 20LL * v51 + 6);
        *((_DWORD *)v52 + 15) = *(unsigned __int16 *)(v45 + 20LL * v51 + 2) | (v69 << 16);
        v57 |= 0x40u;
      }
      *((_DWORD *)v52 + 2) = v57;
      ++v51;
    }
  }
  return result;
}
