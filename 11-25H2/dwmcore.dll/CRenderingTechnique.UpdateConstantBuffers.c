/*
 * XREFs of ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?FillConstantBuffer@CCustomKernelEffect@@UEBAXIIPEAX@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetFragmentIterator@CRenderingTechnique@@AEBA?AVCFragmentIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CRenderingTechnique::UpdateConstantBuffers(CRenderingTechnique *this)
{
  char v1; // si
  unsigned int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r12
  __int64 v7; // r13
  int v8; // esi
  SIZE_T size_of; // rax
  _OWORD *v10; // rdi
  void *v11; // rcx
  const void *v12; // rdx
  size_t v13; // r8
  void *v14; // rcx
  char *v15; // rcx
  char *v16; // rdx
  unsigned int *v17; // rdi
  int v18; // eax
  char *v19; // rdx
  char *v20; // rax
  unsigned __int32 v21; // esi
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  _OWORD *v25; // rsi
  char *v26; // rcx
  unsigned int *v27; // r15
  unsigned int v28; // eax
  const void **v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  void (__fastcall *v32)(const void **, __int64, __int64, void *); // rax
  unsigned int v33; // edx
  char *v34; // rdx
  char *v35; // rax
  unsigned int i; // r8d
  int v37; // eax
  __int64 v38; // rcx
  void *v39[2]; // [rsp+40h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-20h] BYREF
  char *v41; // [rsp+60h] [rbp-10h]

  v1 = *((_BYTE *)this + 276);
  if ( !v1 )
  {
    v39[0] = *((void **)this + 1);
    *(_OWORD *)Src = 0LL;
    v41 = 0LL;
    LODWORD(v39[1]) = 0;
    size_of = std::_Get_size_of_n<16>(1uLL);
    v10 = (_OWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v11 = v10;
    *v10 = *(_OWORD *)v39;
    v12 = Src[0];
    if ( Src[1] )
    {
      memmove_0(v10, Src[0], -(__int64)Src[0]);
      v13 = (size_t)Src[1];
      v12 = 0LL;
      v11 = v10 + 1;
    }
    else
    {
      v13 = -(__int64)Src[0];
    }
    memmove_0(v11, v12, v13);
    v14 = Src[0];
    if ( Src[0] )
    {
      if ( ((v41 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v14 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v14 - 8) > 0x1F )
        {
LABEL_23:
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator delete(v14);
    }
    Src[0] = v10;
    Src[1] = v10 + 1;
    v41 = (char *)(v10 + 1);
    while ( 1 )
    {
      CFragmentIterator::FindFirst((CFragmentIterator *)Src);
      v15 = (char *)Src[0];
      v16 = (char *)Src[1];
      if ( Src[1] == Src[0] )
      {
        break;
      }
      v17 = (unsigned int *)*((_QWORD *)Src[1] - 2);
      if ( v17[5] )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v17 + 80LL))(*(_QWORD *)v17, v17[4]);
        v15 = (char *)Src[0];
        if ( v17[6] != v18 )
        {
          v1 = 1;
          break;
        }
        v16 = (char *)Src[1];
      }
      v19 = v16 - 16;
      Src[1] = v19;
      if ( v19 == v15 )
      {
        break;
      }
      ++*((_DWORD *)v19 - 2);
    }
    if ( v15 )
    {
      v20 = v15;
      if ( ((v41 - v15) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v15 = (char *)*((_QWORD *)v15 - 1);
        if ( (unsigned __int64)(v20 - v15 - 8) > 0x1F )
        {
          goto LABEL_23;
        }
      }
      operator delete(v15);
    }
    if ( !v1 )
    {
      goto LABEL_26;
    }
  }
  v3 = 0;
  v4 = (__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 3;
  while ( v3 < (unsigned int)v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * v3);
    v6 = *(_QWORD *)(v5 + 120);
    v7 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 80LL);
    *(_OWORD *)v39 = 0LL;
    if ( *(_DWORD *)(v7 + 1112) )
    {
      v8 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x99Au, 0LL);
    }
    else
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _DWORD, void **))(**(_QWORD **)(v7 + 560)
                                                                                         + 112LL))(
              *(_QWORD *)(v7 + 560),
              v6,
              0LL,
              4LL,
              0,
              v39);
      v8 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x9A0u, 0LL);
      }
    }
    v24 = CD3DDevice::TranslateDXGIorD3DErrorInContext(v7, v8, 0);
    v21 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x2B5u, 0LL);
      return v21;
    }
    v25 = v39[0];
    if ( *((_DWORD *)this + 64) )
    {
      CRenderingTechnique::GetFragmentIterator((__int64)this, (CFragmentIterator *)Src);
LABEL_33:
      v26 = (char *)Src[0];
      while ( Src[1] != v26 )
      {
        v27 = (unsigned int *)*((_QWORD *)Src[1] - 2);
        if ( v27[5] )
        {
          v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v27 + 80LL))(*(_QWORD *)v27, v27[4]);
          v29 = *(const void ***)v27;
          v30 = v27[5];
          v31 = v27[4];
          v27[6] = v28;
          v32 = (void (__fastcall *)(const void **, __int64, __int64, void *))*((_QWORD *)*v29 + 9);
          if ( v32 == CCustomKernelEffect::FillConstantBuffer )
          {
            CCustomKernelEffect::FillConstantBuffer(v29, v31, v30, v25);
          }
          else
          {
            v32(v29, v31, v30, v25);
          }
          v26 = (char *)Src[0];
        }
        v33 = v27[5];
        if ( (v33 & 0xF) != 0 )
        {
          v33 = v33 - (v27[5] & 0xF) + 16;
        }
        v25 = (_OWORD *)((char *)v25 + v33);
        v34 = (char *)Src[1] - 16;
        Src[1] = v34;
        if ( v34 != v26 )
        {
          ++*((_DWORD *)v34 - 2);
          CFragmentIterator::FindFirst((CFragmentIterator *)Src);
          goto LABEL_33;
        }
      }
      if ( v26 )
      {
        v35 = v26;
        if ( ((v41 - v26) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
        {
          v26 = (char *)*((_QWORD *)v26 - 1);
          if ( (unsigned __int64)(v35 - v26 - 8) > 0x1F )
          {
            _invalid_parameter_noinfo_noreturn();
          }
        }
        operator delete(v26);
      }
    }
    if ( *((_DWORD *)this + 68) )
    {
      for ( i = 0; i < *((_DWORD *)this + 65); ++i )
      {
        v37 = *((_DWORD *)this + 67);
        if ( _bittest(&v37, i) )
        {
          v38 = 44LL * i;
          *v25 = *(_OWORD *)((char *)this + v38 + 92);
          v25[1] = *(_OWORD *)((char *)this + v38 + 108);
          v25 += 2;
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v7 + 560) + 120LL))(*(_QWORD *)(v7 + 560), v6, 0LL);
    ++v3;
  }
LABEL_26:
  *((_BYTE *)this + 276) = 0;
  return 0;
}
