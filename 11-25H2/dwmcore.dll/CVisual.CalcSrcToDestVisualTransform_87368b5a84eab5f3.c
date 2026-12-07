/*
 * XREFs of ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@V?$span@PEAVCVisual@@$0?0@gsl@@PEAV1@V?$span@PEAVCMILMatrix@@$0?0@4@@Z
 * Callers:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 * Callees:
 *     ??A?$span@$$CBVCMilPoint2F@@$0?0@gsl@@QEBAAEBVCMilPoint2F@@_K@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CVisual::CalcSrcToDestVisualTransform(
        struct CVisualTree *a1,
        unsigned __int64 *a2,
        CVisual *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rsi
  void *v6; // r8
  unsigned int v8; // ebx
  char v9; // r15
  unsigned __int64 v10; // rdi
  CVisual *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  unsigned int v22; // [rsp+28h] [rbp-E0h]
  __m128 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-C0h]
  __int128 v25; // [rsp+58h] [rbp-B0h]
  __int128 v26; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+78h] [rbp-90h]
  _OWORD v28[4]; // [rsp+88h] [rbp-80h] BYREF
  int v29; // [rsp+C8h] [rbp-40h]
  __m128 v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v31; // [rsp+118h] [rbp+10h]
  struct CVisualTree *v32; // [rsp+168h] [rbp+60h]
  unsigned __int64 *v33; // [rsp+180h] [rbp+78h]

  v33 = a4;
  v32 = a1;
  v4 = *a2;
  v6 = 0LL;
  v31 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( !v4 )
  {
    return v8;
  }
  while ( 1 )
  {
    if ( v10 >= v4 )
    {
      gsl::details::terminate(a1);
      JUMPOUT(0x1802AAAC0LL);
    }
    v11 = *(CVisual **)(a2[1] + 8 * v10);
    if ( v11 == a3 )
    {
      v12 = gsl::span<CMilPoint2F const,-1>::operator[](a4, v10);
      v6 = 0LL;
      v13 = *(_QWORD *)v12;
      *(_QWORD *)v13 = 1065353216LL;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_DWORD *)(v13 + 16) = 0;
      *(_QWORD *)(v13 + 20) = 1065353216LL;
      *(_QWORD *)(v13 + 28) = 0LL;
      *(_DWORD *)(v13 + 36) = 0;
      *(_QWORD *)(v13 + 40) = 1065353216LL;
      *(_QWORD *)(v13 + 48) = 0LL;
      *(_DWORD *)(v13 + 56) = 0;
      *(_DWORD *)(v13 + 60) = 1065353216;
      LOBYTE(v12) = *(_BYTE *)(v13 + 65) & 0xE9;
      *(_BYTE *)(v13 + 64) = -86;
      *(_BYTE *)(v13 + 65) = v12 | 0x29;
      goto LABEL_11;
    }
    if ( !v9 )
    {
      v14 = CVisual::EnsureWorldTransform(a3, a1, (struct CMILMatrix *)v30, 0LL, 0LL);
      v8 = v14;
      if ( v14 < 0 )
      {
        v22 = 1054;
        goto LABEL_15;
      }
      if ( !CMILMatrix::Invert((CMILMatrix *)v30, v15, 0LL) )
      {
        v8 = -2003304441;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, (unsigned int)v6, 0x88980007, 0x421u, v6);
        return v8;
      }
      a1 = v32;
      v9 = 1;
    }
    v29 = (int)v6;
    v14 = CVisual::EnsureWorldTransform(v11, a1, (struct CMILMatrix *)v28, 0LL, (struct CMILMatrix *)v6);
    v8 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v23 = (__m128)v28[0];
    v27 = v29;
    v24 = v28[1];
    v25 = v28[2];
    v26 = v28[3];
    CMILMatrix::Multiply(&v23, v30);
    v16 = (__int64 *)gsl::span<CMilPoint2F const,-1>::operator[](v33, v10);
    v6 = 0LL;
    v17 = v24;
    v18 = *v16;
    LODWORD(v16) = v27;
    *(__m128 *)v18 = v23;
    v19 = v25;
    *(_OWORD *)(v18 + 16) = v17;
    v20 = v26;
    *(_OWORD *)(v18 + 32) = v19;
    *(_OWORD *)(v18 + 48) = v20;
    *(_DWORD *)(v18 + 64) = (_DWORD)v16;
LABEL_11:
    if ( ++v10 >= v4 )
    {
      return v8;
    }
    a1 = v32;
    a4 = v33;
  }
  v22 = 1066;
LABEL_15:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v22, 0LL);
  return v8;
}
