/*
 * XREFs of ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 * Callers:
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?Commit@?$CTypedConstantBuffer@M@@QEAAXPEAVCD3DDevice@@@Z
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
  int v9; // eax
  _BYTE *v10; // rcx
  char *v11; // rdx
  char v12; // al
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // eax
  char *v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+80h] [rbp+18h] BYREF

  v3 = (char *)this + 16;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 192LL))(*((_QWORD *)this + 2), 4LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v3 + 344LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 1) + 2424LL));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v3 + 288LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 1) + 2432LL),
    0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)v3 + 152LL))(
    *(_QWORD *)v3,
    *(_QWORD *)(*((_QWORD *)this + 3) + 72LL),
    57LL,
    0LL);
  v7 = *((_QWORD *)this + 3);
  v8 = (_OWORD *)((char *)a3 + 16);
  if ( !a3 )
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = memcmp_0(v8, (const void *)(v7 + 176), 0x50uLL);
    v10 = (_BYTE *)(v7 + 120);
    if ( v9 )
    {
      *v10 = 1;
      v11 = (char *)this + 16;
      v12 = 1;
      *(_OWORD *)(v7 + 176) = *v8;
      *(_OWORD *)(v7 + 192) = v8[1];
      *(_OWORD *)(v7 + 208) = v8[2];
      *(_OWORD *)(v7 + 224) = v8[3];
      *(_OWORD *)(v7 + 240) = v8[4];
    }
    else
    {
      v11 = v3;
      v12 = 1;
    }
  }
  else
  {
    v12 = 0;
    v10 = (_BYTE *)(v7 + 120);
    v11 = v3;
  }
  *(_BYTE *)(v7 + 256) = v12;
  v13 = *(_QWORD *)(v7 + 128) - *(_QWORD *)a2;
  if ( !v13 )
  {
    v13 = *(_QWORD *)(v7 + 136) - *((_QWORD *)a2 + 1);
  }
  if ( v13 )
  {
    *v10 = 1;
    v3 = v11;
    *(_OWORD *)(v7 + 128) = *(_OWORD *)a2;
  }
  v14 = *(_QWORD *)v3;
  v22 = *(_QWORD *)(v7 + 112);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, 0LL, 1LL, &v22);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    v15 = *((_QWORD *)this + 3);
    v16 = *(_DWORD *)(*((_QWORD *)this + 14) + 16LL);
    if ( v16 == *(_DWORD *)(v15 + 288) )
    {
      v17 = v3;
    }
    else
    {
      *(_DWORD *)(v15 + 288) = v16;
      v17 = (char *)this + 16;
      *(_BYTE *)(v15 + 280) = 1;
    }
    if ( *(_BYTE *)(v15 + 280) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**(_QWORD **)(*((_QWORD *)this + 1) + 552LL)
                                                                                      + 384LL))(
        *(_QWORD *)(*((_QWORD *)this + 1) + 552LL),
        *(_QWORD *)(v15 + 272),
        0LL,
        0LL,
        v15 + 288,
        0,
        0);
      *(_BYTE *)(v15 + 280) = 0;
      v3 = v17;
    }
    v18 = *(_QWORD *)(v15 + 272);
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 15) + 8LL) != 1 )
    {
      return;
    }
    v19 = *((_QWORD *)this + 3);
    v20 = *(_DWORD *)(*((_QWORD *)this + 14) + 16LL);
    if ( v20 != *(_DWORD *)(v19 + 288) )
    {
      *(_DWORD *)(v19 + 288) = v20;
      *(_BYTE *)(v19 + 280) = 1;
    }
    CTypedConstantBuffer<float>::Commit(v19 + 272, *((_QWORD *)this + 1));
    v18 = *(_QWORD *)(v19 + 272);
  }
  v21 = *(_QWORD *)v3;
  v23 = v18;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v21 + 128LL))(v21, 2LL, 1LL, &v23);
}
