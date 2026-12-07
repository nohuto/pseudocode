/*
 * XREFs of ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callers:
 *     ?GetConstantBuffer@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAUID3D11Buffer@@@Z
 * Callees:
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?Map@CD3DDevice@@QEAAJPEAUID3D11Resource@@IW4D3D11_MAP@@IPEAUD3D11_MAPPED_SUBRESOURCE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderingTechnique::UpdateConstantBuffers(CRenderingTechnique *this, __int64 a2, int a3)
{
  char v3; // r14
  _BYTE *v5; // rcx
  char *v6; // rdx
  unsigned int *v7; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rax
  struct ID3D11Resource *v13; // r12
  CD3DDevice *v14; // r13
  signed __int32 v15; // eax
  unsigned __int32 v16; // r15d
  _OWORD *pData; // r15
  _BYTE *v18; // rcx
  char *v19; // rdx
  unsigned int i; // r8d
  int v21; // eax
  __int64 v22; // rcx
  unsigned int *v23; // r12
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned int v28; // ecx
  unsigned int v29; // [rsp+20h] [rbp-50h]
  D3D11_MAPPED_SUBRESOURCE v30; // [rsp+30h] [rbp-40h] BYREF
  void *v31[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h]
  void *v33[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v34; // [rsp+68h] [rbp-8h]
  unsigned __int64 v35; // [rsp+B0h] [rbp+40h] BYREF
  void *v36; // [rsp+B8h] [rbp+48h] BYREF
  struct ID3D11Resource *v37; // [rsp+C0h] [rbp+50h]

  v3 = *((_BYTE *)this + 276);
  if ( v3 )
  {
    goto LABEL_16;
  }
  v30.pData = (void *)*((_QWORD *)this + 1);
  v32 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v30.RowPitch = 0;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)v31,
    (__int128 *)&v30);
LABEL_3:
  CFragmentIterator::FindFirst((CFragmentIterator *)v31);
  v5 = v31[0];
  v6 = (char *)v31[1];
  while ( (v6 - v5) >> 4 )
  {
    v7 = (unsigned int *)*((_QWORD *)v6 - 2);
    if ( v7[5]
      && v7[6] != (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v7 + 80LL))(*(_QWORD *)v7, v7[4]) )
    {
      v5 = v31[0];
      v3 = 1;
      break;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)v31);
    v6 = (char *)v31[1];
    v5 = v31[0];
    if ( ((char *)v31[1] - (char *)v31[0]) >> 4 )
    {
      ++*((_DWORD *)v31[1] - 2);
      goto LABEL_3;
    }
  }
  if ( v5 )
  {
    v36 = v5;
    v35 = (v32 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v35 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v36, &v35);
      v5 = v36;
    }
    operator delete(v5);
  }
  if ( v3 )
  {
LABEL_16:
    v9 = 0;
    v10 = (__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 3;
    while ( v9 < (unsigned int)v10 )
    {
      v11 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * v9);
      v12 = *(_QWORD *)(v11 + 40);
      v13 = *(struct ID3D11Resource **)(v11 + 120);
      v37 = v13;
      v14 = *(CD3DDevice **)(v12 + 80);
      v30 = 0LL;
      v15 = CD3DDevice::Map(v14, v13, a3, 4LL, v29, &v30);
      v16 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x297u, 0LL);
        return v16;
      }
      pData = v30.pData;
      if ( *((_DWORD *)this + 64) )
      {
        v31[0] = *((void **)this + 1);
        v34 = 0LL;
        *(_OWORD *)v33 = 0LL;
        LODWORD(v31[1]) = 0;
        std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
          (__int64)v33,
          (__int128 *)v31);
LABEL_21:
        CFragmentIterator::FindFirst((CFragmentIterator *)v33);
        v18 = v33[0];
        v19 = (char *)v33[1];
        while ( (v19 - v18) >> 4 )
        {
          v23 = (unsigned int *)*((_QWORD *)v19 - 2);
          if ( v23[5] )
          {
            v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v23 + 80LL))(*(_QWORD *)v23, v23[4]);
            v25 = *(_QWORD *)v23;
            v26 = v23[5];
            v27 = v23[4];
            v23[6] = v24;
            (*(void (__fastcall **)(__int64, __int64, __int64, _OWORD *))(*(_QWORD *)v25 + 72LL))(v25, v27, v26, pData);
          }
          v28 = v23[5];
          if ( (v28 & 0xF) != 0 )
          {
            v28 = v28 - (v23[5] & 0xF) + 16;
          }
          pData = (_OWORD *)((char *)pData + v28);
          std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)v33);
          v19 = (char *)v33[1];
          v18 = v33[0];
          if ( ((char *)v33[1] - (char *)v33[0]) >> 4 )
          {
            ++*((_DWORD *)v33[1] - 2);
            goto LABEL_21;
          }
        }
        if ( v18 )
        {
          v36 = v18;
          v35 = (v34 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v35 >= 0x1000 )
          {
            std::_Adjust_manually_vector_aligned(&v36, &v35);
            v18 = v36;
          }
          operator delete(v18);
        }
        v13 = v37;
      }
      if ( *((_DWORD *)this + 68) )
      {
        for ( i = 0; i < *((_DWORD *)this + 65); ++i )
        {
          v21 = *((_DWORD *)this + 67);
          if ( _bittest(&v21, i) )
          {
            v22 = 44LL * i;
            *pData = *(_OWORD *)((char *)this + v22 + 92);
            pData[1] = *(_OWORD *)((char *)this + v22 + 108);
            pData += 2;
          }
        }
      }
      (*(void (__fastcall **)(_QWORD *, struct ID3D11Resource *, _QWORD))(**((_QWORD **)v14 + 69) + 120LL))(
        *((_QWORD **)v14 + 69),
        v13,
        0LL);
      ++v9;
    }
  }
  *((_BYTE *)this + 276) = 0;
  return 0LL;
}
