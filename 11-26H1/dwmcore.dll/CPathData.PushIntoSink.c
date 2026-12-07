/*
 * XREFs of ?PushIntoSink@CPathData@@AEBAJPEAUID2D1GeometrySink@@@Z
 * Callers:
 *     ?GetD2DGeometry@CPathData@@QEBAJPEAUID2D1Factory@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathData::PushIntoSink(CPathData *this, struct ID2D1GeometrySink *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r14d
  int v6; // eax
  __int64 v7; // rax
  void (__fastcall *v8)(struct ID2D1GeometrySink *, __int128 *); // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  void (__fastcall *v13)(struct ID2D1GeometrySink *, __int128 *); // rax
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+44h] [rbp-2Ch]
  BOOL v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = *((_QWORD *)this + 3);
  v5 = 0;
  while ( v2 != v4 )
  {
    v6 = *(unsigned __int8 *)(v2 + 1);
    if ( (v6 & 0x80u) != 0 )
    {
      v12 = *(unsigned __int8 *)(v2 + 1);
      LODWORD(v12) = v6 & 0xFFFFFF7F;
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v12);
    }
    if ( *(_BYTE *)v2 )
    {
      switch ( *(_BYTE *)v2 )
      {
        case 1:
          (*(void (__fastcall **)(struct ID2D1GeometrySink *, bool))(*(_QWORD *)a2 + 64LL))(a2, *(_BYTE *)(v2 + 2) != 0);
          break;
        case 2:
          (*(void (__fastcall **)(struct ID2D1GeometrySink *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, *(_QWORD *)(v2 + 8));
          break;
        case 3:
          v16 = *(_BYTE *)(v2 + 2) != 0;
          v17 = *(_BYTE *)(v2 + 3) != 0;
          v8 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(*(_QWORD *)a2 + 112LL);
LABEL_12:
          v14 = *(_OWORD *)(v2 + 8);
          v15 = *(_DWORD *)(v2 + 24);
          v8(a2, &v14);
          break;
        case 4:
          v13 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(*(_QWORD *)a2 + 96LL);
          v18 = *(_OWORD *)(v2 + 8);
          v13(a2, &v18);
          break;
        case 5:
          v7 = *(_QWORD *)a2;
          v16 = *(_DWORD *)(v2 + 28);
          v8 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(v7 + 88);
          goto LABEL_12;
        default:
          v5 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1ECu, 0LL);
          return v5;
      }
    }
    else
    {
      v10 = *(unsigned __int8 *)(v2 + 2);
      if ( (v10 & 0x80u) != 0 )
      {
        v11 = *(unsigned __int8 *)(v2 + 2);
        LODWORD(v11) = v10 & 0xFFFFFF7F;
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)a2 + 24LL))(a2, v11);
      }
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, _QWORD, bool))(*(_QWORD *)a2 + 40LL))(
        a2,
        *(_QWORD *)(v2 + 8),
        *(_BYTE *)(v2 + 3) != 0);
    }
    v2 += (unsigned int)Path::Segment::GetSize(*(_BYTE *)v2);
  }
  return v5;
}
