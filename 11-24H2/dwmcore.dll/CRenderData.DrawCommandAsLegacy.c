/*
 * XREFs of ?DrawCommandAsLegacy@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@IV?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ?DrawSolidRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderData::DrawCommandAsLegacy(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int32 v5; // ebx
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, float *, __int64, __int64); // rax
  __int64 v16; // r8
  signed __int32 v17; // eax
  signed __int32 v19; // eax
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, _QWORD, __int128 *, __int64, int); // r10
  __int64 v27; // rax
  int v28; // xmm1_4
  unsigned int v29; // [rsp+20h] [rbp-38h]
  __int128 v30; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v8 = a4 - 434;
  if ( !v8 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(
            a2,
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 4LL)));
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 894;
    goto LABEL_29;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(
            a2,
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 4LL)),
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 8LL)));
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 905;
    goto LABEL_29;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 24LL))(
            a2,
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 4LL)),
            *(_QWORD *)(a5 + 8) + 8LL);
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 885;
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 80LL))(
            a2,
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 4LL)),
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 8LL)));
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 916;
    goto LABEL_29;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v21 = *(_QWORD *)(a5 + 8);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(v21 + 4));
    v23 = *(_QWORD *)a2;
    v30 = *(_OWORD *)(v21 + 8);
    v19 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(v23 + 8))(a2, &v30, v22);
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 856;
    goto LABEL_29;
  }
  v13 = (unsigned int)(v12 - 1);
  if ( (_DWORD)v13 )
  {
    v20 = v13 - 1;
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 88LL))(
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * *(unsigned int *)(*(_QWORD *)(a5 + 8) + 4LL)));
      }
      else
      {
        return (unsigned __int32)-2003303421;
      }
      return v5;
    }
    v24 = *(_QWORD *)(a5 + 8);
    v25 = *(unsigned int *)(v24 + 4);
    v26 = *(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, __int64, int))(*(_QWORD *)a2 + 40LL);
    v27 = *(_QWORD *)(a1 + 136);
    v28 = *(_DWORD *)(v24 + 24);
    v30 = *(_OWORD *)(v24 + 8);
    v19 = v26(a2, *(_QWORD *)(v27 + 8 * v25), &v30, v24 + 28, v28);
    v5 = v19;
    if ( v19 >= 0 )
    {
      return v5;
    }
    v29 = 875;
LABEL_29:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v29, 0LL);
    return v5;
  }
  v14 = *(_QWORD *)(a5 + 8);
  v15 = *(__int64 (__fastcall **)(__int64, float *, __int64, __int64))(*(_QWORD *)a2 + 16LL);
  v16 = v14 + 20;
  v30 = *(_OWORD *)(v14 + 4);
  if ( v15 == COcclusionContext::DrawSolidRectangle )
  {
    v17 = COcclusionContext::DrawSolidRectangle(a2, (float *)&v30, v16, v13);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64))v15)(a2, &v30, v16);
  }
  v5 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x361u, 0LL);
  }
  return v5;
}
