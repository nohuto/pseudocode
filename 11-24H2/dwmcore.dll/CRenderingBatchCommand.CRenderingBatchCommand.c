/*
 * XREFs of ??0CRenderingBatchCommand@@IEAA@W4BatchCommandType@@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderingBatchCommand::CRenderingBatchCommand(
        __int64 a1,
        int a2,
        volatile signed __int32 *a3,
        int a4,
        int a5,
        __int64 a6,
        char a7)
{
  __int64 (__fastcall *v10)(CMILRefCountImpl *); // rax
  int v11; // et0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD *v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  int v20; // eax
  __int64 result; // rax
  float v22; // xmm5_4
  float v23; // xmm6_4
  float v24; // xmm4_4
  float v25; // xmm7_4
  int v26; // xmm9_4
  int v27; // xmm10_4
  _DWORD v28[2]; // [rsp+20h] [rbp-A1h] BYREF
  __int64 v29; // [rsp+28h] [rbp-99h]
  float v30; // [rsp+30h] [rbp-91h]
  float v31; // [rsp+34h] [rbp-8Dh]
  __int128 v32; // [rsp+38h] [rbp-89h]
  __int64 v33; // [rsp+48h] [rbp-79h]
  int v34; // [rsp+50h] [rbp-71h]
  int v35; // [rsp+54h] [rbp-6Dh]
  int v36; // [rsp+58h] [rbp-69h]
  __int64 v37; // [rsp+5Ch] [rbp-65h]
  _OWORD v38[4]; // [rsp+64h] [rbp-5Dh] BYREF
  int v39; // [rsp+A4h] [rbp-1Dh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
  {
    v10 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))a3;
    if ( v10 == CMILRefCountImpl::AddReference )
    {
      v11 = _InterlockedAdd(a3, 1u);
      if ( (v11 < 0) ^ __OFSUB__(v10, CMILRefCountImpl::AddReference) | (v11 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      v10((CMILRefCountImpl *)a3);
    }
  }
  if ( a7 || a2 == 4 )
  {
    v22 = *(float *)a6;
    v23 = *(float *)(a6 + 4);
    v24 = *(float *)(a6 + 20);
    v25 = *(float *)(a6 + 16);
    v26 = *(_DWORD *)(a6 + 48);
    v27 = *(_DWORD *)(a6 + 52);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(*(_DWORD *)a6 & _xmm) - 1.0) & _xmm) >= 0.000081380211 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v23) & _xmm) - 1.0) & _xmm) < 0.000081380211 )
      {
        v22 = 0.0;
        if ( v23 > 0.0 )
        {
          v23 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        }
        else
        {
          v23 = FLOAT_N1_0;
        }
      }
    }
    else
    {
      if ( v22 <= 0.0 )
      {
        v22 = FLOAT_N1_0;
      }
      else
      {
        v22 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      v23 = 0.0;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v24) & _xmm) - 1.0) & _xmm) >= 0.000081380211 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v25) & _xmm) - 1.0) & _xmm) < 0.000081380211 )
      {
        if ( v25 > 0.0 )
        {
          v25 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        }
        else
        {
          v25 = FLOAT_N1_0;
        }
        v24 = 0.0;
      }
    }
    else
    {
      v25 = 0.0;
      if ( v24 <= 0.0 )
      {
        v24 = FLOAT_N1_0;
      }
      else
      {
        v24 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
    }
    v37 = 0x28083F800000LL;
    *(float *)&v28[1] = v23;
    v15 = v28;
    v30 = v25;
    v34 = v26;
    v35 = v27;
    *(float *)v28 = v22;
    v31 = v24;
    v29 = 0LL;
    v32 = 0LL;
    v33 = 1065353216LL;
    v36 = 0;
  }
  else
  {
    v12 = *(_OWORD *)(a6 + 16);
    v38[0] = *(_OWORD *)a6;
    v13 = *(_OWORD *)(a6 + 32);
    v38[1] = v12;
    v14 = *(_OWORD *)(a6 + 48);
    v39 = *(_DWORD *)(a6 + 64);
    v15 = v38;
    v38[2] = v13;
    v38[3] = v14;
  }
  v16 = *(_OWORD *)v15;
  *(_DWORD *)(a1 + 84) = a4;
  v17 = *((_OWORD *)v15 + 1);
  *(_OWORD *)(a1 + 16) = v16;
  *(_BYTE *)(a1 + 92) = a7;
  v18 = *((_OWORD *)v15 + 2);
  *(_OWORD *)(a1 + 32) = v17;
  v19 = *((_OWORD *)v15 + 3);
  v20 = v15[16];
  *(_OWORD *)(a1 + 48) = v18;
  *(_OWORD *)(a1 + 64) = v19;
  *(_DWORD *)(a1 + 80) = v20;
  result = a1;
  *(_DWORD *)(a1 + 88) = a5;
  return result;
}
