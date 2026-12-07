/*
 * XREFs of ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333333333333333333333333@Z
 *     ??0CFrictionAccelerator@@QEAA@M@Z
 *     ??0CVector3Force@@QEAA@PEAUIAccelerator@@00@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?D3DXVec3TransformNormal@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     ModuleFailFastForHRESULT
 */

void __fastcall CNaturalAnimation::InitializeForces(CNaturalAnimation *this)
{
  int v1; // eax
  char *v3; // rbx
  int v4; // xmm0_4
  int v5; // xmm0_4
  unsigned int v6; // xmm0_4
  unsigned int v7; // xmm1_4
  float v8; // xmm0_4
  const struct D2DMatrix *v9; // r8
  CFrictionAccelerator *v10; // rax
  CFrictionAccelerator *v11; // rax
  struct IAccelerator *v12; // r14
  CFrictionAccelerator *v13; // rax
  CFrictionAccelerator *v14; // rax
  struct IAccelerator *v15; // rsi
  CVector3Force *v16; // rax
  __int64 v17; // rax
  int v18; // r8d
  float v19; // r9d
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // [rsp+120h] [rbp-80h] BYREF
  float v27; // [rsp+128h] [rbp-78h]
  __int64 v28; // [rsp+130h] [rbp-70h] BYREF
  int v29; // [rsp+138h] [rbp-68h]
  int v30; // [rsp+140h] [rbp-60h] BYREF
  int v31; // [rsp+144h] [rbp-5Ch] BYREF
  int v32; // [rsp+148h] [rbp-58h] BYREF
  int v33; // [rsp+14Ch] [rbp-54h] BYREF
  int v34; // [rsp+150h] [rbp-50h] BYREF
  int v35; // [rsp+154h] [rbp-4Ch] BYREF
  int v36; // [rsp+158h] [rbp-48h] BYREF
  int v37; // [rsp+15Ch] [rbp-44h] BYREF
  int v38; // [rsp+160h] [rbp-40h] BYREF
  int v39; // [rsp+164h] [rbp-3Ch] BYREF
  int v40; // [rsp+168h] [rbp-38h] BYREF
  int v41; // [rsp+16Ch] [rbp-34h] BYREF
  int v42; // [rsp+170h] [rbp-30h] BYREF
  int v43; // [rsp+174h] [rbp-2Ch] BYREF
  int v44; // [rsp+178h] [rbp-28h] BYREF
  int v45; // [rsp+17Ch] [rbp-24h] BYREF
  int v46; // [rsp+180h] [rbp-20h] BYREF
  int v47; // [rsp+184h] [rbp-1Ch] BYREF
  int v48; // [rsp+188h] [rbp-18h] BYREF
  int v49; // [rsp+18Ch] [rbp-14h] BYREF
  int v50; // [rsp+190h] [rbp-10h] BYREF
  int v51; // [rsp+194h] [rbp-Ch] BYREF
  int v52; // [rsp+198h] [rbp-8h] BYREF
  int v53; // [rsp+19Ch] [rbp-4h] BYREF
  int v54; // [rsp+1A0h] [rbp+0h] BYREF
  int v55; // [rsp+1A4h] [rbp+4h] BYREF
  int v56; // [rsp+1A8h] [rbp+8h] BYREF
  _DWORD v57[9]; // [rsp+1ACh] [rbp+Ch] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+38h]
  int v59; // [rsp+1E0h] [rbp+40h] BYREF
  int v60; // [rsp+1E8h] [rbp+48h] BYREF
  int v61; // [rsp+1F0h] [rbp+50h] BYREF
  int v62; // [rsp+1F8h] [rbp+58h] BYREF

  v1 = *((_DWORD *)this + 40);
  if ( v1 == 18 )
  {
    v3 = (char *)this + 356;
    v4 = *((_DWORD *)this + 82);
    *((_DWORD *)this + 86) = *((_DWORD *)this + 86);
    *((_DWORD *)this + 87) = *((_DWORD *)this + 81);
    *((_DWORD *)this + 88) = v4;
    *(_QWORD *)((char *)this + 356) = *((unsigned int *)this + 89);
    *((_DWORD *)this + 91) = 0;
    goto LABEL_8;
  }
  if ( v1 == 35 )
  {
    v3 = (char *)this + 356;
LABEL_8:
    v5 = *((_DWORD *)this + 82);
    *((_DWORD *)this + 86) = *((_DWORD *)this + 86);
    *((_DWORD *)this + 87) = *((_DWORD *)this + 87);
    *((_DWORD *)this + 88) = v5;
    *((_DWORD *)v3 + 1) = *((_DWORD *)this + 90);
    *((_DWORD *)v3 + 2) = 0;
    goto LABEL_9;
  }
  if ( v1 != 52 )
  {
    ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
  v3 = (char *)this + 356;
LABEL_9:
  CNaturalAnimation::GenerateVector3Basis(this);
  *(float *)&v6 = *((float *)this + 80) - *((float *)this + 86);
  *(float *)&v7 = *((float *)this + 81) - *((float *)this + 87);
  v28 = 0LL;
  v26 = __PAIR64__(v7, v6);
  v8 = *((float *)this + 82) - *((float *)this + 88);
  v29 = 0;
  v27 = v8;
  D3DXVec3TransformNormal(
    (struct D2DVector3 *)&v28,
    (const struct D2DVector3 *)&v26,
    (CNaturalAnimation *)((char *)this + 444));
  v26 = 0LL;
  v27 = 0.0;
  D3DXVec3TransformNormal((struct D2DVector3 *)&v26, (const struct D2DVector3 *)v3, v9);
  v10 = (CFrictionAccelerator *)operator new(0x18uLL);
  if ( v10 )
  {
    v11 = CFrictionAccelerator::CFrictionAccelerator(v10, -0.5);
    v12 = v11;
    if ( v11 )
    {
      (**(void (__fastcall ***)(CFrictionAccelerator *))v11)(v11);
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = (CFrictionAccelerator *)operator new(0x18uLL);
  if ( v13 )
  {
    v14 = CFrictionAccelerator::CFrictionAccelerator(v13, -0.5);
    v15 = v14;
    if ( v14 )
    {
      (**(void (__fastcall ***)(CFrictionAccelerator *))v14)(v14);
    }
  }
  else
  {
    v15 = 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54));
  v16 = (CVector3Force *)operator new(0x168uLL);
  if ( v16 )
  {
    v16 = CVector3Force::CVector3Force(v16, v12, v15, *((struct IAccelerator **)this + 54));
  }
  Microsoft::WRL::ComPtr<CManipulationContext>::operator=((_QWORD *)this + 53, (void (__fastcall ***)(_QWORD))v16);
  v17 = *((_QWORD *)this + 53);
  v18 = v29;
  v19 = v27;
  *(_QWORD *)(v17 + 316) = v28;
  *(_QWORD *)(v17 + 328) = v26;
  *(float *)(v17 + 336) = v19;
  *(_DWORD *)(v17 + 324) = v18;
  *(_OWORD *)(v17 + 220) = *(_OWORD *)((char *)this + 444);
  *(_OWORD *)(v17 + 236) = *(_OWORD *)((char *)this + 460);
  *(_OWORD *)(v17 + 252) = *(_OWORD *)((char *)this + 476);
  *(_OWORD *)(v17 + 268) = *(_OWORD *)((char *)this + 492);
  *(_DWORD *)(v17 + 312) = 0;
  v20 = *((_QWORD *)this + 53);
  *(_QWORD *)(v20 + 340) = *((_QWORD *)this + 43);
  LODWORD(v17) = *((_DWORD *)this + 88);
  *(_BYTE *)(v20 + 352) |= 2u;
  *(_DWORD *)(v20 + 348) = v17;
  if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0
    && (unsigned int)dword_18044BDB8 > 4
    && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
  {
    v59 = *((_DWORD *)this + 126);
    v60 = *((_DWORD *)this + 125);
    v61 = *((_DWORD *)this + 124);
    v62 = *((_DWORD *)this + 123);
    v30 = *((_DWORD *)this + 122);
    v31 = *((_DWORD *)this + 121);
    v32 = *((_DWORD *)this + 120);
    v33 = *((_DWORD *)this + 119);
    v34 = *((_DWORD *)this + 118);
    v35 = *((_DWORD *)this + 117);
    v36 = *((_DWORD *)this + 116);
    v37 = *((_DWORD *)this + 115);
    v38 = *((_DWORD *)this + 114);
    v39 = *((_DWORD *)this + 113);
    v40 = *((_DWORD *)this + 112);
    v41 = *((_DWORD *)this + 111);
    v43 = HIDWORD(v28);
    v44 = v28;
    v46 = HIDWORD(v26);
    v47 = v26;
    v48 = *((_DWORD *)this + 88);
    v49 = *((_DWORD *)this + 87);
    v50 = *((_DWORD *)this + 86);
    v51 = *((_DWORD *)this + 82);
    v52 = *((_DWORD *)this + 81);
    v53 = *((_DWORD *)this + 80);
    v54 = *((_DWORD *)this + 91);
    v55 = *((_DWORD *)this + 90);
    v56 = *((_DWORD *)this + 89);
    v42 = v21;
    v45 = v22;
    v57[0] = CBaseExpression::GetTracingCookie(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v23,
      byte_18041B5E1,
      v24,
      v25,
      (__int64)v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&v60,
      (__int64)&v59);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(struct IAccelerator *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(struct IAccelerator *))(*(_QWORD *)v12 + 8LL))(v12);
  }
}
