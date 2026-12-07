/*
 * XREFs of ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?GenerateShaders@CD3DDevice@@AEAAJXZ
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??0CLinkedShader@@QEAA@PEAUID3D10Blob@@I@Z
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LookupShader@CShaderCache@@QEBAPEAVCLinkedShader@@IAEBUShaderLinkingConfig@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CCommonRenderingShaderCache::GetCommonRenderingShaderInternalNoRef(
        CCommonRenderingShaderCache *this,
        struct CD3DDevice *a2,
        const struct CommonRenderingShaderDesc *a3,
        unsigned int *a4,
        struct ID3D11PixelShader **a5)
{
  int v5; // r14d
  struct CD3DDevice *v6; // r15
  char v7; // r13
  __int128 v9; // xmm0
  bool v10; // cc
  bool v11; // al
  __int64 v12; // r14
  int v13; // r12d
  volatile signed __int32 *v14; // rbx
  SIZE_T v15; // rbx
  const void *v16; // r15
  HRESULT v17; // eax
  unsigned int v18; // edi
  void *v19; // rax
  HANDLE ProcessHeap; // rax
  CLinkedShader *v21; // rax
  CLinkedShader *v22; // rax
  int v23; // et0
  char v24; // of
  void *v25; // r15
  SIZE_T v26; // rdi
  HANDLE v27; // rax
  LPVOID v28; // rax
  void *v29; // r15
  SIZE_T v30; // rdi
  HANDLE v31; // rax
  char *v32; // rax
  char *v33; // rdx
  ID3DBlob *v34; // rcx
  __int64 v35; // r9
  _OWORD *v36; // r8
  volatile signed __int32 **v37; // rax
  __int128 v38; // xmm1
  void *v39; // rax
  _EVENT_DATA_DESCRIPTOR v40; // xmm0
  void *v41; // rax
  signed __int32 LinkedShader; // eax
  signed __int32 ShadersNoRef; // eax
  unsigned __int128 v45; // [rsp+30h] [rbp-D0h] BYREF
  ID3DBlob *ppBlob; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v47[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+78h] [rbp-88h]
  struct ID3D11PixelShader **v49; // [rsp+88h] [rbp-78h]
  unsigned int *v50; // [rsp+90h] [rbp-70h]
  _OWORD v51[3]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h]
  const char *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  __int128 v56; // [rsp+100h] [rbp+0h]
  __int128 v57; // [rsp+110h] [rbp+10h]
  __int128 v58; // [rsp+120h] [rbp+20h]
  __int128 v59; // [rsp+130h] [rbp+30h]
  __int128 v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+154h] [rbp+54h]
  int v63; // [rsp+15Ch] [rbp+5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v5 = *(_DWORD *)a3;
  v49 = a5;
  v6 = a2;
  *(_QWORD *)&v45 = a2;
  v62 = 0LL;
  v63 = 0;
  v7 = 0;
  v53 = 0LL;
  HIDWORD(v53) = 0;
  v50 = a4;
  v57 = 0LL;
  v54 = "NoOp";
  v59 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  HIDWORD(v56) = 0;
  v58 = 0LL;
  HIDWORD(v58) = 0;
  v60 = 0LL;
  HIDWORD(v60) = 0;
  v9 = *(_OWORD *)((char *)a3 + 8);
  *(_QWORD *)&v57 = "NoOp";
  BYTE8(v53) = (v5 & 4) != 0;
  DWORD2(v57) = 0;
  *(_DWORD *)((char *)&v62 + 1) = (v5 & 0x10) != 0;
  *(_QWORD *)&v59 = "NoOp";
  v10 = *((_DWORD *)a2 + 156) < 37632;
  LOBYTE(v62) = (v5 & 8) != 0;
  WORD2(v62) = *((_WORD *)a3 + 14);
  BYTE11(v53) = *((_BYTE *)a3 + 30);
  DWORD2(v59) = 0;
  v61 = -1;
  v52 = v9;
  if ( v10 )
  {
    v12 = v5 & 3;
    v13 = v12 | 4;
  }
  else
  {
    v7 = 1;
    v61 = *((_DWORD *)a3 + 6);
    v11 = (v5 & 0x20) != 0;
    v12 = v5 & 3;
    BYTE5(v53) = v11;
    v13 = v12;
  }
  *(_QWORD *)&v47[0] = CShaderCache::LookupShader(
                         (CShaderCache *)&g_commonRenderingShaderCache,
                         v13,
                         (const struct ShaderLinkingConfig *)&v52);
  v14 = *(volatile signed __int32 **)&v47[0];
  if ( *(_QWORD *)&v47[0] )
  {
    goto LABEL_64;
  }
  if ( *((_DWORD *)a3 + 4) > 1u || *((_DWORD *)a3 + 6) != -1 || *((_BYTE *)a3 + 29) )
  {
LABEL_39:
    if ( !v14 )
    {
      memset(&v47[1], 0, 32);
      v38 = 0LL;
      v48 = 0LL;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          v40 = (_EVENT_DATA_DESCRIPTOR)v47[1];
LABEL_61:
          v51[0] = v40;
          v45 = 0uLL;
          v51[1] = v47[2];
          v51[2] = v38;
          LinkedShader = CShaderCache::CreateLinkedShader(
                           (const void **)&g_commonRenderingShaderCache,
                           v13,
                           (__int64)&v52,
                           (__int64 *)v51,
                           (_EVENT_DATA_DESCRIPTOR *)&v45,
                           v47);
          v18 = LinkedShader;
          if ( LinkedShader < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LinkedShader, 0x62u, 0LL);
            return v18;
          }
          v14 = *(volatile signed __int32 **)&v47[0];
          goto LABEL_64;
        }
        v39 = &unk_180384800;
      }
      else
      {
        v39 = &unk_180393580;
      }
      *((_QWORD *)&v47[2] + 1) = v39;
      *(_QWORD *)&v48 = off_1802E7288[v12];
      *(_QWORD *)&v47[2] = 3106LL;
      BYTE14(v48) = v7;
      if ( (_DWORD)v12 )
      {
        switch ( (_DWORD)v12 )
        {
          case 1:
            *(_QWORD *)&v45 = 2LL;
            break;
          case 2:
            *(_QWORD *)&v45 = 2LL;
            v41 = &unk_1803941A4;
LABEL_59:
            *((_QWORD *)&v45 + 1) = v41;
            goto LABEL_60;
          case 3:
            *(_QWORD *)&v45 = 3LL;
            break;
          default:
            v45 = 0uLL;
LABEL_60:
            v40 = (_EVENT_DATA_DESCRIPTOR)v45;
            DWORD2(v48) = 0;
            WORD6(v48) = 10;
            v38 = v48;
            goto LABEL_61;
        }
      }
      else
      {
        *(_QWORD *)&v45 = 1LL;
      }
      v41 = &unk_180385424;
      goto LABEL_59;
    }
LABEL_64:
    ShadersNoRef = CLinkedShader::GetShadersNoRef((CLinkedShader *)v14, v6, v50, v49);
    v18 = ShadersNoRef;
    if ( ShadersNoRef < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShadersNoRef, 0x66u, 0LL);
    }
    return v18;
  }
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      v15 = 800LL;
      v16 = &unk_1803941B0;
      break;
    case 2:
      v15 = 824LL;
      v16 = &unk_180393240;
      break;
    case 5:
      v15 = 856LL;
      v16 = &unk_180373210;
      break;
    default:
      goto LABEL_39;
  }
  ppBlob = 0LL;
  v17 = D3DCreateBlob(v15, &ppBlob);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v19 = (void *)((__int64 (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->GetBufferPointer)(ppBlob);
    memcpy_0(v19, v16, v15);
    ProcessHeap = GetProcessHeap();
    v21 = (CLinkedShader *)HeapAlloc(ProcessHeap, 0, 0x58uLL);
    if ( !v21 || (v22 = CLinkedShader::CLinkedShader(v21, ppBlob, 0), (v14 = (volatile signed __int32 *)v22) == 0LL) )
    {
      v18 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x4Eu, 0LL);
      v34 = ppBlob;
      if ( ppBlob )
      {
        goto LABEL_46;
      }
      return v18;
    }
    if ( _InterlockedAdd((volatile signed __int32 *)v22 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    ShaderLinkingConfig::GetLookupKey((__int64)&v52, v47, v13);
    v23 = _InterlockedAdd(v14 + 2, 1u);
    if ( (v23 < 0) ^ v24 | (v23 == 0) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v25 = (void *)g_commonRenderingShaderCache;
    v26 = 16LL * (dword_1803F7C10 + 1);
    v27 = GetProcessHeap();
    if ( v25 )
    {
      v28 = HeapReAlloc(v27, 0, v25, v26);
    }
    else
    {
      v28 = HeapAlloc(v27, 0, v26);
    }
    if ( !v28
      || ((v29 = qword_1803F7C08,
           g_commonRenderingShaderCache = v28,
           v30 = 8LL * (dword_1803F7C10 + 1),
           v31 = GetProcessHeap(),
           v29)
        ? (v32 = (char *)HeapReAlloc(v31, 0, v29, v30))
        : (v32 = (char *)HeapAlloc(v31, 0, v30)),
          (v33 = v32) == 0LL) )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v14);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        126LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadercache.cpp",
        (const char *)0x8007000ELL);
      v18 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x51u, 0LL);
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v14);
      v34 = ppBlob;
      if ( ppBlob )
      {
        goto LABEL_46;
      }
      return v18;
    }
    v35 = dword_1803F7C10;
    qword_1803F7C08 = v32;
    v36 = (_OWORD *)(g_commonRenderingShaderCache + 16LL * dword_1803F7C10);
    if ( v36 )
    {
      *v36 = v47[0];
      v33 = (char *)qword_1803F7C08;
    }
    v37 = (volatile signed __int32 **)&v33[8 * v35];
    if ( v37 )
    {
      *v37 = v14;
      if ( _InterlockedAdd(v14 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    ++dword_1803F7C10;
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v14);
    *(_QWORD *)&v47[0] = v14;
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v14);
    if ( ppBlob )
    {
      ((void (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->Release)(ppBlob);
    }
    v6 = (struct CD3DDevice *)v45;
    goto LABEL_39;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x48u, 0LL);
  v34 = ppBlob;
  if ( ppBlob )
  {
LABEL_46:
    ((void (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->Release)(v34);
  }
  return v18;
}
