/*
 * XREFs of ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callers:
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@AEBUPARAMETERS@EFSTATE@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 *     ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

char __fastcall EnumEngineOnly(
        WCHAR *a1,
        __int64 a2,
        int a3,
        struct _EFFILTER_INFO *a4,
        __int64 **a5,
        __int64 **a6,
        struct XDCOBJ *a7,
        unsigned int *a8,
        void *a9)
{
  char v9; // di
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // edx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  const wchar_t **v24; // rbx
  __int64 *v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  struct FONTSUB *v30; // rax
  WCHAR *v31; // r15
  unsigned int *v32; // rax
  ULONG v33; // ecx
  ULONG v34; // ecx
  int v35; // eax
  int v36; // ebx
  int v37; // eax
  __int64 *v38; // rax
  int v39; // eax
  int v40; // ebx
  int v41; // eax
  ULONG v42; // ecx
  __int64 *v43; // rcx
  __int64 v44; // rax
  __int64 *v45; // rcx
  __int64 v46; // rdx
  __int64 *v47; // [rsp+38h] [rbp-B1h] BYREF
  __int64 v48; // [rsp+40h] [rbp-A9h]
  const wchar_t **v49[8]; // [rsp+48h] [rbp-A1h] BYREF
  unsigned int *v50; // [rsp+88h] [rbp-61h]
  __int64 *v51; // [rsp+98h] [rbp-51h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-49h]
  __int64 *v53; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-39h]
  _QWORD v55[2]; // [rsp+B8h] [rbp-31h] BYREF
  __int128 v56; // [rsp+C8h] [rbp-21h] BYREF
  __int128 v57; // [rsp+D8h] [rbp-11h]
  __int128 v58; // [rsp+E8h] [rbp-1h]
  __int64 v59; // [rsp+F8h] [rbp+Fh]

  v9 = 0;
  v13 = *a5;
  v47 = v13;
  v14 = *v13;
  v48 = *v13;
  if ( !v13 )
  {
    return 0;
  }
  if ( !v14 )
  {
    return 0;
  }
  v55[0] = v13 + 1;
  v15 = v13[1];
  v55[1] = v15;
  if ( v13 == (__int64 *)-8LL )
  {
    return 0;
  }
  if ( !v15 )
  {
    return 0;
  }
  v56 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  if ( !BuildEfstateParameters((struct EFSTATE::PARAMETERS *)&v56, a7) )
  {
    return 0;
  }
  if ( !a1 )
  {
    EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v49, (const struct EFSTATE::PARAMETERS *)&v56, *(_DWORD *)(v14 + 12), a3, a9, a8);
    if ( v49[0] )
    {
      *((_DWORD *)a4 + 3) = 1;
      v35 = FHOBJ::bScanLists((FHOBJ *)&v47, v49, a3, a4);
      *((_DWORD *)a4 + 3) = 0;
      if ( v35 )
      {
        v36 = *((_DWORD *)a4 + 4);
        *((_DWORD *)a4 + 4) = 1;
        v37 = FHOBJ::bScanLists((FHOBJ *)&v47, v49, a3, a4);
        *((_DWORD *)a4 + 4) = v36;
        if ( v37 )
        {
          v38 = *a6;
          if ( !*a6 )
          {
            goto LABEL_33;
          }
          v47 = *a6;
          v48 = *v38;
          if ( v48 )
          {
            *((_DWORD *)a4 + 3) = 1;
            v39 = FHOBJ::bScanLists((FHOBJ *)&v47, v49, a3, a4);
            *((_DWORD *)a4 + 3) = 0;
            if ( v39 )
            {
              v40 = *((_DWORD *)a4 + 4);
              *((_DWORD *)a4 + 4) = 1;
              v41 = FHOBJ::bScanLists((FHOBJ *)&v47, v49, a3, a4);
              *((_DWORD *)a4 + 4) = v40;
              if ( v41 )
              {
LABEL_33:
                v24 = v49[0];
                v32 = v50;
                if ( !*((_DWORD *)v49[0] + 7) )
                {
                  *v50 = *((_DWORD *)v49[0] + 28);
                  v42 = *((_DWORD *)v24 + 7);
                  if ( v42 )
                  {
                    EngSetLastError(v42);
                  }
                  v9 = 1;
                  goto LABEL_23;
                }
                goto LABEL_24;
              }
            }
          }
        }
      }
    }
    goto LABEL_14;
  }
  v50 = a8;
  v16 = AllocFreeTmpBuffer(372LL);
  v49[0] = (const wchar_t **)v16;
  if ( !v16 )
  {
    goto LABEL_14;
  }
  v17 = *a8;
  v18 = v56;
  *(_QWORD *)(v16 + 88) = v16 + 116;
  v19 = v57;
  *(_QWORD *)(v16 + 104) = v16 + 116;
  *(_QWORD *)(v16 + 96) = v16 + 372;
  *(_QWORD *)v16 = 0LL;
  *(_DWORD *)(v16 + 8) = a3;
  *(_DWORD *)(v16 + 112) = 0;
  *(_QWORD *)(v16 + 16) = a9;
  *(_DWORD *)(v16 + 24) = v17;
  *(_DWORD *)(v16 + 28) = 0;
  *(_OWORD *)(v16 + 32) = v18;
  v20 = v58;
  *(_OWORD *)(v16 + 48) = v19;
  *(_QWORD *)&v19 = v59;
  *(_OWORD *)(v16 + 64) = v20;
  *(_QWORD *)(v16 + 80) = v19;
  if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v47, v49, a1, a3, a4) )
  {
LABEL_14:
    EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v49);
    return 0;
  }
  v24 = v49[0];
  if ( v49[0][11] == (const wchar_t *)v49[0] + 58 )
  {
    if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)v55, v49, a1, a3, a4) )
    {
      goto LABEL_14;
    }
    v24 = v49[0];
  }
  v25 = *a6;
  if ( *a6 )
  {
    v26 = *v25;
    v51 = *a6;
    v27 = v25 + 1;
    v52 = v26;
    v53 = v27;
    v28 = *v27;
    v54 = *v27;
    if ( !v26 || !v27 || !v28 || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v51, v49, a1, a3, a4) )
    {
      goto LABEL_14;
    }
    v24 = v49[0];
    if ( v49[0][11] == (const wchar_t *)v49[0] + 58 )
    {
      if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v53, v49, a1, a3, a4) )
      {
        goto LABEL_14;
      }
      v24 = v49[0];
    }
  }
  v30 = pfsubAlternateFacename(a1, v21, v22, v23);
  v31 = (WCHAR *)(((unsigned __int64)v30 + 130) & -(__int64)(v30 != 0LL));
  if ( !v31 )
  {
    goto LABEL_19;
  }
  *v24 = (const wchar_t *)v30;
  if ( !(unsigned int)FHOBJ::bScanLists(
                        (FHOBJ *)&v47,
                        v49,
                        (WCHAR *)(((unsigned __int64)v30 + 130) & -(__int64)(v30 != 0LL)),
                        a3,
                        a4) )
  {
    goto LABEL_14;
  }
  v24 = v49[0];
  if ( v49[0][11] == (const wchar_t *)v49[0] + 58 )
  {
    if ( (unsigned int)FHOBJ::bScanLists((FHOBJ *)v55, v49, v31, a3, a4) )
    {
      v24 = v49[0];
      goto LABEL_46;
    }
    goto LABEL_14;
  }
LABEL_46:
  v43 = *a6;
  if ( !*a6 )
  {
    goto LABEL_19;
  }
  v44 = *v43;
  v53 = *a6;
  v45 = v43 + 1;
  v54 = v44;
  v51 = v45;
  v46 = *v45;
  v52 = *v45;
  if ( !v44 || !v45 || !v46 || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v53, v49, v31, a3, a4) )
  {
    goto LABEL_14;
  }
  v24 = v49[0];
  if ( v49[0][11] != (const wchar_t *)v49[0] + 58 )
  {
    goto LABEL_19;
  }
  if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v51, v49, v31, a3, a4) )
  {
    goto LABEL_14;
  }
  v24 = v49[0];
LABEL_19:
  v32 = v50;
  if ( *((_DWORD *)v24 + 7) )
  {
LABEL_24:
    *v32 = *((_DWORD *)v24 + 28);
    v34 = *((_DWORD *)v24 + 7);
    if ( v34 )
    {
      EngSetLastError(v34);
    }
    goto LABEL_23;
  }
  *v50 = *((_DWORD *)v24 + 28);
  v33 = *((_DWORD *)v24 + 7);
  if ( v33 )
  {
    EngSetLastError(v33);
  }
  v9 = 1;
LABEL_23:
  FreeTmpBuffer((__int64)v24);
  return v9;
}
