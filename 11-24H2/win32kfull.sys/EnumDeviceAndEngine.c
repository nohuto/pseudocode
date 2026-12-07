/*
 * XREFs of ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 * Callers:
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@AEBUPARAMETERS@EFSTATE@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 *     ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 *     ?bValid@FHOBJ@@QEBAHXZ
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

char __fastcall EnumDeviceAndEngine(
        WCHAR *a1,
        __int64 a2,
        unsigned int a3,
        struct _EFFILTER_INFO *a4,
        __int64 **a5,
        __int64 **a6,
        struct PFFOBJ *a7,
        struct PDEVOBJ *a8,
        struct XDCOBJ *a9,
        unsigned int *a10,
        void *a11)
{
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rdi
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  char v23; // di
  __int64 *v24; // rax
  int v25; // r9d
  int v26; // edx
  __int64 *v27; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  const wchar_t **v32; // rbx
  bool v33; // zf
  int v34; // eax
  __int64 *v35; // rcx
  __int64 v36; // rax
  struct FONTSUB *v37; // rax
  WCHAR *v38; // r15
  __int64 *v39; // rcx
  __int64 v40; // rax
  ULONG v41; // ecx
  __int64 *v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h]
  _QWORD v44[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h]
  _QWORD *v47; // [rsp+88h] [rbp-80h] BYREF
  __int64 v48; // [rsp+90h] [rbp-78h]
  const wchar_t **v49[10]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v50[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v51[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v52[3]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v53; // [rsp+138h] [rbp+30h]

  v14 = *(_QWORD *)a7;
  v15 = (__int64 *)(*(_QWORD *)a7 + 120LL);
  v16 = *v15;
  v43 = *v15;
  v42 = v15;
  if ( !v15 )
  {
    return 0;
  }
  if ( !v16 )
  {
    return 0;
  }
  v17 = *a5;
  v44[0] = v17;
  v18 = *v17;
  v44[1] = *v17;
  if ( !v17 )
  {
    return 0;
  }
  if ( !v18 )
  {
    return 0;
  }
  v19 = (__int64 *)(v14 + 112);
  v20 = *(_QWORD *)(v14 + 112);
  v46 = v20;
  v45 = v19;
  if ( !v19 )
  {
    return 0;
  }
  if ( !v20 )
  {
    return 0;
  }
  v21 = v17 + 1;
  v22 = v17[1];
  v48 = v22;
  v47 = v21;
  if ( !v21 )
  {
    return 0;
  }
  if ( !v22 )
  {
    return 0;
  }
  memset(v52, 0, sizeof(v52));
  v53 = 0LL;
  if ( !BuildEfstateParameters((struct EFSTATE::PARAMETERS *)v52, a9) )
  {
    return 0;
  }
  if ( !a1 )
  {
    EFSMEMOBJ::EFSMEMOBJ(
      (EFSMEMOBJ *)v49,
      (const struct EFSTATE::PARAMETERS *)v52,
      *(_DWORD *)(v16 + 12) + *(_DWORD *)(v18 + 12),
      a3,
      a11,
      a10);
    if ( !v49[0] )
    {
      goto LABEL_23;
    }
    v23 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)a8 + 2168LL) & 0x2000) != 0 )
    {
      if ( !(unsigned int)bScanFamily(
                            (struct FHOBJ *)&v42,
                            0,
                            (struct FHOBJ *)v44,
                            2,
                            (struct FHOBJ *)v44,
                            1u,
                            v49,
                            a3,
                            a4,
                            0LL) )
      {
        goto LABEL_23;
      }
      v24 = *a6;
      if ( !*a6 )
      {
        goto LABEL_22;
      }
      v42 = *a6;
      v43 = *v24;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v42) )
      {
        goto LABEL_23;
      }
      v25 = 1;
      v26 = 2;
    }
    else
    {
      if ( !(unsigned int)bScanFamily(
                            (struct FHOBJ *)&v42,
                            0,
                            (struct FHOBJ *)v44,
                            1,
                            (struct FHOBJ *)v44,
                            2u,
                            v49,
                            a3,
                            a4,
                            0LL) )
      {
        goto LABEL_23;
      }
      v27 = *a6;
      if ( !*a6 )
      {
        goto LABEL_22;
      }
      v42 = *a6;
      v43 = *v27;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v42) )
      {
        goto LABEL_23;
      }
      v25 = 2;
      v26 = 1;
    }
    if ( !(unsigned int)bScanFamily((struct FHOBJ *)&v42, v26, (struct FHOBJ *)&v42, v25, 0LL, 0, v49, a3, a4, 0LL) )
    {
      goto LABEL_23;
    }
LABEL_22:
    if ( !*((_DWORD *)v49[0] + 7) )
    {
LABEL_24:
      EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v49);
      return v23;
    }
LABEL_23:
    v23 = 0;
    goto LABEL_24;
  }
  EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v49, (const struct EFSTATE::PARAMETERS *)v52, 0x20u, a3, a11, a10);
  if ( v49[0]
    && (unsigned int)FHOBJ::bScanLists((FHOBJ *)&v42, v49, a1, a3, a4)
    && (unsigned int)FHOBJ::bScanLists((FHOBJ *)v44, v49, a1, a3, a4) )
  {
    v32 = v49[0];
    v23 = 1;
    if ( v49[0][11] == (const wchar_t *)v49[0] + 58 )
    {
      if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v45, v49, a1, a3, a4)
        || (v33 = (unsigned int)FHOBJ::bScanLists((FHOBJ *)&v47, v49, a1, a3, a4) == 0, v34 = 1, v33) )
      {
        v34 = 0;
      }
      if ( !v34 )
      {
        goto LABEL_51;
      }
      v32 = v49[0];
    }
    v35 = *a6;
    if ( *a6 )
    {
      v51[1] = *v35;
      v50[0] = v35 + 1;
      v36 = v35[1];
      v51[0] = v35;
      v50[1] = v36;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)v51)
        || !(unsigned int)FHOBJ::bValid((FHOBJ *)v50)
        || !(unsigned int)bScanFamilyAndFace((struct FHOBJ *)v51, (struct FHOBJ *)v50, 0LL, 0LL, v49, a3, a4, a1) )
      {
        goto LABEL_51;
      }
      v32 = v49[0];
    }
    v37 = pfsubAlternateFacename(a1, v29, v30, v31);
    v38 = (WCHAR *)(((unsigned __int64)v37 + 130) & -(__int64)(v37 != 0LL));
    if ( !v38 )
    {
      goto LABEL_47;
    }
    *v32 = (const wchar_t *)v37;
    if ( (unsigned int)bScanFamilyAndFace(
                         (struct FHOBJ *)v44,
                         (struct FHOBJ *)&v47,
                         (struct FHOBJ *)&v42,
                         (struct FHOBJ *)&v45,
                         v49,
                         a3,
                         a4,
                         (WCHAR *)(((unsigned __int64)v37 + 130) & -(__int64)(v37 != 0LL))) )
    {
      v39 = *a6;
      if ( !*a6
        || (v46 = *v39, v47 = v39 + 1, v40 = v39[1], v45 = v39, v48 = v40, (unsigned int)FHOBJ::bValid((FHOBJ *)&v45))
        && (unsigned int)FHOBJ::bValid((FHOBJ *)&v47)
        && (unsigned int)bScanFamilyAndFace((struct FHOBJ *)&v45, (struct FHOBJ *)&v47, 0LL, 0LL, v49, a3, a4, v38) )
      {
        v32 = v49[0];
LABEL_47:
        if ( !*((_DWORD *)v32 + 7) )
        {
          *(_DWORD *)v49[8] = *((_DWORD *)v32 + 28);
          v41 = *((_DWORD *)v32 + 7);
          if ( v41 )
          {
            EngSetLastError(v41);
          }
          FreeTmpBuffer((__int64)v32);
          return v23;
        }
      }
    }
  }
LABEL_51:
  EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v49);
  return 0;
}
