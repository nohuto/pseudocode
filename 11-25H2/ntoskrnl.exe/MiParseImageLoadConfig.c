/*
 * XREFs of MiParseImageLoadConfig
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     __security_check_cookie
 *     LdrCaptureDynamicRelocationTableHeader
 *     memmove
 *     memset_0
 *     MiCaptureImageCfgContext
 *     MiCaptureRetpolineRelocationTables
 *     MiCreateRetpolineRelocationInformation
 *     MiDereferenceControlAreaFile
 *     MiFreeImageCfgContext
 *     MiFreeImageLoadConfig
 *     MiFreeImageRetpolineContext
 *     MiIsImportOptimizationEnabled
 *     MiIsRetpolineEnabled
 *     MiLogRelocationRva
 *     MiReferenceControlAreaFile
 *     RtlCreateFunctionOverrideFixupInfo
 *     RtlCreateRvaList
 *     RtlInitializeImageSystemOverride
 */

__int64 __fastcall MiParseImageLoadConfig(_QWORD *a1, void *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // r12
  int RetpolineRelocationInformation; // esi
  __int64 v10; // rbx
  __int64 v11; // r9
  unsigned int *v12; // r10
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int16 v15; // ax
  unsigned int v16; // eax
  unsigned int *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // r9d
  char v22; // cl
  __int16 v23; // r14
  unsigned int v24; // r9d
  char *v25; // rbx
  int v26; // eax
  int v27; // eax
  struct _RTL_SYSTEM_OVERRIDE_INFORMATION *v28; // rdx
  __int64 v29; // rax
  int v31; // [rsp+28h] [rbp-450h]
  unsigned int v32; // [rsp+54h] [rbp-424h]
  unsigned int v33[3]; // [rsp+5Ch] [rbp-41Ch] BYREF
  PVOID BaseOfImage; // [rsp+68h] [rbp-410h]
  unsigned int v35; // [rsp+70h] [rbp-408h]
  unsigned int v36; // [rsp+74h] [rbp-404h]
  unsigned int v37; // [rsp+80h] [rbp-3F8h]
  unsigned int v38; // [rsp+90h] [rbp-3E8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-3E0h]
  _QWORD *v40; // [rsp+A0h] [rbp-3D8h]
  unsigned int v41; // [rsp+A8h] [rbp-3D0h]
  __int64 v42; // [rsp+B0h] [rbp-3C8h]
  __int64 v43[10]; // [rsp+B8h] [rbp-3C0h] BYREF
  _QWORD *v44; // [rsp+108h] [rbp-370h]
  void *v45; // [rsp+110h] [rbp-368h]
  __int64 v46; // [rsp+118h] [rbp-360h]
  char v47[64]; // [rsp+120h] [rbp-358h] BYREF
  __int128 v48; // [rsp+160h] [rbp-318h] BYREF
  __int128 v49; // [rsp+170h] [rbp-308h]
  __int128 v50; // [rsp+180h] [rbp-2F8h]
  __int64 v51; // [rsp+190h] [rbp-2E8h]
  int v52; // [rsp+198h] [rbp-2E0h]
  int v53[2]; // [rsp+1A0h] [rbp-2D8h] BYREF
  _QWORD *v54; // [rsp+1A8h] [rbp-2D0h]
  void *v55; // [rsp+1B0h] [rbp-2C8h]
  __int64 v56; // [rsp+1B8h] [rbp-2C0h]
  unsigned int v57; // [rsp+1C0h] [rbp-2B8h]
  int v58; // [rsp+1C4h] [rbp-2B4h]
  __int64 v59; // [rsp+1C8h] [rbp-2B0h]
  _BYTE *v60; // [rsp+1D0h] [rbp-2A8h]
  unsigned int v61; // [rsp+1D8h] [rbp-2A0h]
  _BYTE v62[24]; // [rsp+1E0h] [rbp-298h] BYREF
  int v63; // [rsp+1F8h] [rbp-280h]
  _QWORD v64[4]; // [rsp+200h] [rbp-278h] BYREF
  _DWORD Src[8]; // [rsp+220h] [rbp-258h] BYREF
  __int64 (__fastcall *v66)(__int64, __int64, int *); // [rsp+240h] [rbp-238h]
  __int64 (__fastcall *v67)(_DWORD *, unsigned int **, int *); // [rsp+248h] [rbp-230h]
  __int64 v68; // [rsp+268h] [rbp-210h]
  __int64 v69; // [rsp+270h] [rbp-208h]
  _BYTE v70[336]; // [rsp+2E0h] [rbp-198h] BYREF

  BaseOfImage = a2;
  *(_QWORD *)&v33[1] = a1;
  v43[4] = (__int64)a1;
  v44 = a1;
  v43[5] = (__int64)a2;
  v45 = a2;
  v43[6] = a3;
  v46 = a3;
  v37 = a4;
  v41 = a4;
  v43[7] = a5;
  memset_0(v70, 0, 0x148uLL);
  v43[0] = 0LL;
  *(_DWORD *)a5 = 0;
  v8 = 0;
  v33[0] = 0;
  v40 = 0LL;
  v38 = 0;
  RetpolineRelocationInformation = 0;
  v10 = *a1;
  v32 = *(_DWORD *)(*(_QWORD *)(v10 + 56) + 64LL);
  v36 = v32;
  memset_0(v53, 0, 0x140uLL);
  v11 = *(_QWORD *)(v10 + 56);
  v42 = v11;
  v43[1] = v11;
  v39 = *(_QWORD *)a3;
  v43[2] = v39;
  v12 = (unsigned int *)(a3 + 96);
  v43[9] = a3 + 96;
  v13 = *(unsigned int *)(a3 + 96);
  if ( (_DWORD)v13 )
  {
    v14 = *(_DWORD *)(a3 + 100);
    v15 = *(_WORD *)(a3 + 48);
    if ( v15 == 523 )
    {
      v16 = 148;
    }
    else
    {
      if ( v15 != 267 )
      {
        goto LABEL_37;
      }
      v16 = 92;
    }
    v35 = v16;
    if ( (unsigned int)v13 + v16 > (unsigned int)v13 && (unsigned int)v13 + v16 <= *(_DWORD *)(a3 + 16) )
    {
      v17 = (unsigned int *)((char *)BaseOfImage + v13);
      v43[8] = (__int64)v17;
      if ( v14 >= v16 )
      {
        goto LABEL_7;
      }
      if ( *(_WORD *)(v11 + 48) == 332 )
      {
        if ( v14 > 4 )
        {
          v14 = *v17;
        }
        if ( v14 >= v16 )
        {
LABEL_7:
          if ( v14 >= 0x148 )
          {
            v14 = 328;
          }
          v18 = *v12 + v14;
          if ( v18 > *v12 && v18 <= *(_DWORD *)(a3 + 16) )
          {
            memmove(v70, v17, v14);
            v40 = (_QWORD *)MiReferenceControlAreaFile(*(__int64 *)&v33[1]);
            MiLogRelocationRva(*(_DWORD *)(a3 + 96), v14, v40, *(__int64 *)&v33[1]);
            *(_QWORD *)v53 = v44;
            v54 = v40;
            v55 = v45;
            v56 = v39;
            v57 = v41;
            v58 = 0;
            v59 = v46;
            v60 = v70;
            v61 = v14;
            RetpolineRelocationInformation = MiCaptureImageCfgContext(
                                               *(__int64 *)&v33[1],
                                               v40,
                                               (__int64)BaseOfImage,
                                               v39,
                                               a4,
                                               a3,
                                               (__int64)v70,
                                               v14,
                                               (int *)&v38,
                                               (__int64)v62);
            if ( RetpolineRelocationInformation >= 0 )
            {
              v19 = *(_DWORD *)a5 | v38;
              *(_DWORD *)a5 = v19;
              v20 = v42;
              *(_WORD *)(a5 + 4) = *(_WORD *)(v42 + 48) == 452;
              *(_WORD *)(a5 + 6) = *(_WORD *)(v20 + 48);
              v21 = 0;
              if ( (v19 & 1) != 0 )
              {
                Src[0] = 1;
                v66 = MiImageCfgRvaIteratorFirst;
                v67 = MiImageCfgRvaIteratorNext;
                v21 = 1;
                if ( (v19 & 8) != 0 )
                {
                  Src[1] = 4;
                  v68 = 0LL;
                  v69 = 0LL;
                  v21 = 2;
                }
              }
              else
              {
                v66 = 0LL;
                Src[0] = 0;
              }
              Src[4] = v21;
              if ( !v21
                || (RetpolineRelocationInformation = RtlCreateRvaList(
                                                       (__int64)v53,
                                                       v19,
                                                       452LL,
                                                       v21,
                                                       Src,
                                                       v31,
                                                       (__int64 *)(a5 + 8)),
                    RetpolineRelocationInformation >= 0) )
              {
                if ( MiIsRetpolineEnabled() || MiIsImportOptimizationEnabled() )
                {
                  v8 = 0;
                  if ( *(_WORD *)(a3 + 48) == 523 )
                  {
                    v8 = v22;
                  }
                }
                v23 = *(_WORD *)(a3 + 48);
                if ( v8 || v23 == 523 )
                {
                  v24 = v14;
                  v25 = (char *)BaseOfImage;
                  v26 = LdrCaptureDynamicRelocationTableHeader(
                          (char *)BaseOfImage,
                          a4,
                          (__int64)v70,
                          v24,
                          v39,
                          v23,
                          v33,
                          v43);
                  RetpolineRelocationInformation = v26;
                  if ( v26 == -1073741637 )
                  {
                    RetpolineRelocationInformation = 0;
                  }
                  else if ( v26 < 0 )
                  {
                    goto LABEL_37;
                  }
                }
                else
                {
                  v25 = (char *)BaseOfImage;
                }
                if ( v8 && v33[0] )
                {
                  v27 = MiCaptureRetpolineRelocationTables(v25, a4, v32, v33[0], v43, v31, (__int64)v64);
                  RetpolineRelocationInformation = v27;
                  if ( v27 == -1073741637 )
                  {
                    RetpolineRelocationInformation = 0;
                  }
                  else
                  {
                    if ( v27 < 0 )
                    {
                      goto LABEL_37;
                    }
                    RetpolineRelocationInformation = MiCreateRetpolineRelocationInformation(
                                                       (__int64)v64,
                                                       v63,
                                                       a4,
                                                       (__int64 *)(a5 + 16));
                    if ( RetpolineRelocationInformation < 0 )
                    {
                      goto LABEL_37;
                    }
                  }
                }
                if ( v23 == 523 && v33[0] )
                {
                  v48 = 0LL;
                  v49 = 0LL;
                  v50 = 0LL;
                  v51 = 0LL;
                  v52 = 0;
                  v28 = 0LL;
                  if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)&v33[1] + 56LL) + 76LL) & 0x40) != 0 )
                  {
                    v29 = RtlInitializeImageSystemOverride((__int64)v47, a4, (*(_DWORD *)a5 >> 3) & 1);
                    v48 = *(_OWORD *)v29;
                    v49 = *(_OWORD *)(v29 + 16);
                    v50 = *(_OWORD *)(v29 + 32);
                    v51 = *(_QWORD *)(v29 + 48);
                    v52 = *(_DWORD *)(v29 + 56);
                    v28 = (struct _RTL_SYSTEM_OVERRIDE_INFORMATION *)&v48;
                  }
                  RetpolineRelocationInformation = RtlCreateFunctionOverrideFixupInfo(
                                                     (gsl::details *)v25,
                                                     a4,
                                                     v33[0],
                                                     (__int64)v43,
                                                     v32,
                                                     qword_140E2DC40,
                                                     (struct _RTL_FUNCTION_OVERRIDE_INFORMATION **)(a5 + 24),
                                                     v28);
                }
                if ( RetpolineRelocationInformation >= 0 )
                {
                  RetpolineRelocationInformation = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  if ( RetpolineRelocationInformation < 0 )
  {
    MiFreeImageLoadConfig((_QWORD *)a5);
  }
  if ( v40 )
  {
    MiDereferenceControlAreaFile(*(__int64 *)&v33[1], (unsigned __int64)v40);
  }
  MiFreeImageCfgContext((__int64)v62);
  MiFreeImageRetpolineContext(v64);
  return (unsigned int)RetpolineRelocationInformation;
}
