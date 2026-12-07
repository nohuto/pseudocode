/*
 * XREFs of ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAVCVisual@@PEAVCContent@@PEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W46MilCompositingMode@@W46MilBitmapInterpolationMode@@_N7PEAUD2D_VECTOR_4F@@PEAPEAV1@@Z
 * Callers:
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAV1@PEAPEAV1@@Z
 *     ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CalculatePlane@D2DVectorHelper@@YA?AUD2D_VECTOR_4F@@AEBU2@00@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPolygon::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char a10,
        char a11,
        struct D2D_VECTOR_4F *a12,
        _QWORD *a13)
{
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  signed __int32 v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  __int128 v22; // xmm1
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  struct D2D_VECTOR_4F *v25; // rax
  struct D2D_VECTOR_4F v27; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 24) < 3u )
  {
    v20 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1Bu, 0LL);
  }
  else
  {
    v17 = DefaultHeap::AllocClear(0x110uLL);
    v18 = v17;
    if ( v17 )
    {
      v17[2] = 0;
      *(_QWORD *)v17 = &CPolygon::`vftable';
      v17[10] = 0;
      *((_QWORD *)v17 + 2) = v17 + 12;
      *((_QWORD *)v17 + 3) = v17 + 12;
      v17[8] = 4;
      v17[9] = 4;
      v17[52] = 0;
      *((_QWORD *)v17 + 32) = 0LL;
      ++dword_18044CD4C;
      (**(void (__fastcall ***)(LPVOID))v17)(v17);
      v18[10] = 0;
      DynArrayImpl<0>::ShrinkToSize((__int64)(v18 + 4), 0x14u);
      v19 = DynArrayImpl<0>::AddMultipleAndSet((__int64)(v18 + 4), 0x14u, *(_DWORD *)(a1 + 24), *(_QWORD *)a1);
      v20 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x21u, 0LL);
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 8LL))(v18);
      }
      else
      {
        *((_QWORD *)v18 + 27) = a2;
        v21 = *(_DWORD *)(a4 + 64);
        v22 = *(_OWORD *)(a4 + 16);
        v23 = *(_OWORD *)(a4 + 32);
        v24 = *(_OWORD *)(a4 + 48);
        *((_OWORD *)v18 + 9) = *(_OWORD *)a4;
        v18[56] = a5;
        *((_OWORD *)v18 + 10) = v22;
        *((_OWORD *)v18 + 11) = v23;
        *((_OWORD *)v18 + 12) = v24;
        v18[52] = v21;
        v18[66] = a6;
        v18[59] = a7;
        v18[57] = a8;
        v18[58] = a9;
        *((_BYTE *)v18 + 240) = a10;
        *((_BYTE *)v18 + 241) = a11;
        *((_QWORD *)v18 + 31) = a3;
        if ( a3 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
        }
        v25 = a12;
        if ( !a12 )
        {
          v25 = D2DVectorHelper::CalculatePlane(
                  &v27,
                  *((struct D2D_VECTOR_4F **)v18 + 2),
                  (const struct D2D_VECTOR_4F *)(*((_QWORD *)v18 + 2) + 20LL),
                  (const struct D2D_VECTOR_4F *)(*((_QWORD *)v18 + 2) + 40LL));
        }
        *((__m128i *)v18 + 8) = _mm_loadu_si128((const __m128i *)v25);
        *a13 = v18;
      }
    }
    else
    {
      v20 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Eu, 0LL);
    }
  }
  return v20;
}
