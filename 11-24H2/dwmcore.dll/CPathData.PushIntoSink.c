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
  __int64 v4; // r15
  unsigned int v5; // r14d
  __int64 v6; // rax
  void (__fastcall *v7)(struct ID2D1GeometrySink *, __int128 *); // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  void (__fastcall *v10)(struct ID2D1GeometrySink *, __int128 *); // rax
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h]
  int v14; // [rsp+44h] [rbp-2Ch]
  BOOL v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = *((_QWORD *)this + 3);
  v5 = 0;
  while ( v2 != v4 )
  {
    if ( *(char *)(v2 + 1) < 0 )
    {
      v9 = *(unsigned __int8 *)(v2 + 1);
      LODWORD(v9) = v9 & 0xFFFFFF7F;
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v9);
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
          v14 = *(_BYTE *)(v2 + 2) != 0;
          v15 = *(_BYTE *)(v2 + 3) != 0;
          v7 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(*(_QWORD *)a2 + 112LL);
LABEL_12:
          v12 = *(_OWORD *)(v2 + 8);
          v13 = *(_DWORD *)(v2 + 24);
          v7(a2, &v12);
          break;
        case 4:
          v10 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(*(_QWORD *)a2 + 96LL);
          v16 = *(_OWORD *)(v2 + 8);
          v10(a2, &v16);
          break;
        case 5:
          v6 = *(_QWORD *)a2;
          v14 = *(_DWORD *)(v2 + 28);
          v7 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __int128 *))(v6 + 88);
          goto LABEL_12;
        default:
          v5 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1EAu, 0LL);
          return v5;
      }
    }
    else
    {
      if ( *(char *)(v2 + 2) < 0 )
      {
        v8 = *(unsigned __int8 *)(v2 + 2);
        LODWORD(v8) = v8 & 0xFFFFFF7F;
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)a2 + 24LL))(a2, v8);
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
