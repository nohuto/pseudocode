/*
 * XREFs of ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 * Callers:
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?Commit@?$CTypedConstantBuffer@M@@QEAAXPEAVCD3DDevice@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

void __fastcall CD3DBatchExecutionContext::StartExecution(
        CD3DBatchExecutionContext *this,
        const struct WorldToClipSpace *a2,
        const struct ClipPlaneInfoRef *a3)
{
  char *v3; // r14
  __int64 v7; // rsi
  _OWORD *v8; // rbp
  char *v9; // rcx
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __m128i v14; // xmm0
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v3 = (char *)this + 16;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 192LL))(*((_QWORD *)this + 2), 4LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v3 + 344LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 1) + 2408LL));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v3 + 288LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 1) + 2416LL),
    0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)v3 + 152LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 3) + 72LL),
    57LL);
  v7 = *((_QWORD *)this + 3);
  v8 = (_OWORD *)(((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL));
  if ( v8 )
  {
    if ( !memcmp_0(v8, (const void *)(v7 + 176), 0x50uLL) )
    {
      v9 = v3;
    }
    else
    {
      *(_BYTE *)(v7 + 120) = 1;
      v9 = (char *)this + 16;
      *(_OWORD *)(v7 + 176) = *v8;
      *(_OWORD *)(v7 + 192) = *(_OWORD *)((((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL)) + 0x10);
      *(_OWORD *)(v7 + 208) = *(_OWORD *)((((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL)) + 0x20);
      *(_OWORD *)(v7 + 224) = *(_OWORD *)((((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL)) + 0x30);
      *(_OWORD *)(v7 + 240) = *(_OWORD *)((((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL)) + 0x40);
    }
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v9 = v3;
  }
  *(_BYTE *)(v7 + 256) = v10;
  if ( *(_QWORD *)(v7 + 128) != *(_QWORD *)a2 || *(_QWORD *)(v7 + 136) != *((_QWORD *)a2 + 1) )
  {
    *(_BYTE *)(v7 + 120) = 1;
    v3 = v9;
    *(_OWORD *)(v7 + 128) = *(_OWORD *)a2;
  }
  v11 = *(_QWORD *)v3;
  v17 = *(_QWORD *)(v7 + 112);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, 0LL, 1LL, &v17);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    v12 = *((_QWORD *)this + 3);
    if ( RenderTargetInfo::IsHDR(*((RenderTargetInfo **)this + 14)) )
    {
      v14 = (__m128i)*(unsigned int *)(v13 + 16);
    }
    else
    {
      v14 = (__m128i)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( _mm_cvtsi128_si32(v14) == *(_DWORD *)(v12 + 288) )
    {
      goto LABEL_20;
    }
    *(_DWORD *)(v12 + 288) = v14.m128i_i32[0];
    v3 = (char *)this + 16;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 15) + 8LL) != 1 )
  {
    return;
  }
  v12 = *((_QWORD *)this + 3);
  v15 = *(_DWORD *)(*((_QWORD *)this + 14) + 16LL);
  if ( v15 != *(_DWORD *)(v12 + 288) )
  {
    *(_DWORD *)(v12 + 288) = v15;
LABEL_19:
    *(_BYTE *)(v12 + 280) = 1;
  }
LABEL_20:
  CTypedConstantBuffer<float>::Commit(v12 + 272, *((_QWORD *)this + 1));
  v16 = *(_QWORD *)v3;
  v18 = *(_QWORD *)(v12 + 272);
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v16 + 128LL))(v16, 2LL, 1LL, &v18);
}
