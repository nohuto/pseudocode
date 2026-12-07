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
  const wchar_t **v30; // rbx
  bool v31; // zf
  int v32; // eax
  __int64 *v33; // rcx
  __int64 v34; // rax
  struct FONTSUB *v35; // rax
  WCHAR *v36; // r15
  __int64 *v37; // rcx
  __int64 v38; // rax
  ULONG v39; // ecx
  __int64 *v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h]
  _QWORD v42[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  _QWORD *v45; // [rsp+88h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-78h]
  const wchar_t **v47[10]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v48[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v49[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v50[3]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v51; // [rsp+138h] [rbp+30h]

  v14 = *(_QWORD *)a7;
  v15 = (__int64 *)(*(_QWORD *)a7 + 120LL);
  v16 = *v15;
  v41 = *v15;
  v40 = v15;
  if ( !v15 )
  {
    return 0;
  }
  if ( !v16 )
  {
    return 0;
  }
  v17 = *a5;
  v42[0] = v17;
  v18 = *v17;
  v42[1] = *v17;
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
  v44 = v20;
  v43 = v19;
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
  v46 = v22;
  v45 = v21;
  if ( !v21 )
  {
    return 0;
  }
  if ( !v22 )
  {
    return 0;
  }
  memset(v50, 0, sizeof(v50));
  v51 = 0LL;
  if ( !BuildEfstateParameters((struct EFSTATE::PARAMETERS *)v50, a9) )
  {
    return 0;
  }
  if ( !a1 )
  {
    EFSMEMOBJ::EFSMEMOBJ(
      (EFSMEMOBJ *)v47,
      (const struct EFSTATE::PARAMETERS *)v50,
      *(_DWORD *)(v16 + 12) + *(_DWORD *)(v18 + 12),
      a3,
      a11,
      a10);
    if ( !v47[0] )
    {
      goto LABEL_23;
    }
    v23 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)a8 + 2168LL) & 0x2000) != 0 )
    {
      if ( !(unsigned int)bScanFamily(
                            (struct FHOBJ *)&v40,
                            0,
                            (struct FHOBJ *)v42,
                            2,
                            (struct FHOBJ *)v42,
                            1u,
                            v47,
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
      v40 = *a6;
      v41 = *v24;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v40) )
      {
        goto LABEL_23;
      }
      v25 = 1;
      v26 = 2;
    }
    else
    {
      if ( !(unsigned int)bScanFamily(
                            (struct FHOBJ *)&v40,
                            0,
                            (struct FHOBJ *)v42,
                            1,
                            (struct FHOBJ *)v42,
                            2u,
                            v47,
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
      v40 = *a6;
      v41 = *v27;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v40) )
      {
        goto LABEL_23;
      }
      v25 = 2;
      v26 = 1;
    }
    if ( !(unsigned int)bScanFamily((struct FHOBJ *)&v40, v26, (struct FHOBJ *)&v40, v25, 0LL, 0, v47, a3, a4, 0LL) )
    {
      goto LABEL_23;
    }
LABEL_22:
    if ( !*((_DWORD *)v47[0] + 7) )
    {
LABEL_24:
      EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v47);
      return v23;
    }
LABEL_23:
    v23 = 0;
    goto LABEL_24;
  }
  EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v47, (const struct EFSTATE::PARAMETERS *)v50, 0x20u, a3, a11, a10);
  if ( v47[0]
    && (unsigned int)FHOBJ::bScanLists((FHOBJ *)&v40, v47, a1, a3, a4)
    && (unsigned int)FHOBJ::bScanLists((FHOBJ *)v42, v47, a1, a3, a4) )
  {
    v30 = v47[0];
    v23 = 1;
    if ( v47[0][11] == (const wchar_t *)v47[0] + 58 )
    {
      if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v43, v47, a1, a3, a4)
        || (v31 = (unsigned int)FHOBJ::bScanLists((FHOBJ *)&v45, v47, a1, a3, a4) == 0, v32 = 1, v31) )
      {
        v32 = 0;
      }
      if ( !v32 )
      {
        goto LABEL_51;
      }
      v30 = v47[0];
    }
    v33 = *a6;
    if ( *a6 )
    {
      v49[1] = *v33;
      v48[0] = v33 + 1;
      v34 = v33[1];
      v49[0] = v33;
      v48[1] = v34;
      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)v49)
        || !(unsigned int)FHOBJ::bValid((FHOBJ *)v48)
        || !(unsigned int)bScanFamilyAndFace((struct FHOBJ *)v49, (struct FHOBJ *)v48, 0LL, 0LL, v47, a3, a4, a1) )
      {
        goto LABEL_51;
      }
      v30 = v47[0];
    }
    v35 = pfsubAlternateFacename(a1, v29);
    v36 = (WCHAR *)(((unsigned __int64)v35 + 130) & -(__int64)(v35 != 0LL));
    if ( !v36 )
    {
      goto LABEL_47;
    }
    *v30 = (const wchar_t *)v35;
    if ( (unsigned int)bScanFamilyAndFace(
                         (struct FHOBJ *)v42,
                         (struct FHOBJ *)&v45,
                         (struct FHOBJ *)&v40,
                         (struct FHOBJ *)&v43,
                         v47,
                         a3,
                         a4,
                         (WCHAR *)(((unsigned __int64)v35 + 130) & -(__int64)(v35 != 0LL))) )
    {
      v37 = *a6;
      if ( !*a6
        || (v44 = *v37, v45 = v37 + 1, v38 = v37[1], v43 = v37, v46 = v38, (unsigned int)FHOBJ::bValid((FHOBJ *)&v43))
        && (unsigned int)FHOBJ::bValid((FHOBJ *)&v45)
        && (unsigned int)bScanFamilyAndFace((struct FHOBJ *)&v43, (struct FHOBJ *)&v45, 0LL, 0LL, v47, a3, a4, v36) )
      {
        v30 = v47[0];
LABEL_47:
        if ( !*((_DWORD *)v30 + 7) )
        {
          *(_DWORD *)v47[8] = *((_DWORD *)v30 + 28);
          v39 = *((_DWORD *)v30 + 7);
          if ( v39 )
          {
            EngSetLastError(v39);
          }
          FreeTmpBuffer((__int64)v30);
          return v23;
        }
      }
    }
  }
LABEL_51:
  EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v47);
  return 0;
}
