/*
 * XREFs of ?PopLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetCoordinateSpaceVisualNoRef@CCompositionSpotLight@@UEBAPEAVCVisual@@XZ
 *     ?GetLightsCount@CVisual@@QEBAIW4LightBehavior@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsValidCoordinateSpace@CCompositionLight@@IEBA_NPEBVCVisualTree@@PEBVCVisual@@PEAV3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLightStack::PopLightsFromVisual(CLightStack *this, const struct CVisual *a2, struct CVisual **a3)
{
  char *v7; // r15
  int v8; // r12d
  unsigned int i; // ebp
  __int64 (__fastcall *v10)(CCompositionSpotLight *); // r8
  __int64 v11; // rax
  __int64 v12; // rax
  CCompositionSpotLight *v13; // r14
  __int64 (__fastcall *v14)(CCompositionSpotLight *); // rax
  struct CVisual *CoordinateSpaceVisualNoRef; // rax
  __int128 v16; // xmm0
  __int64 (__fastcall *v17)(CResource *); // rax
  _DWORD v18[2]; // [rsp+20h] [rbp-38h] BYREF
  char v19; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)((__int64)(*((_QWORD *)a2 + 35) - *((_QWORD *)a2 + 34)) >> 4)
    || (unsigned int)((__int64)(*((_QWORD *)a2 + 38) - *((_QWORD *)a2 + 37)) >> 4) )
  {
    v7 = (char *)v18;
    v18[0] = 0;
    v18[1] = 1;
    while ( 1 )
    {
      if ( v7 == &v19 )
      {
        return 0LL;
      }
      v8 = *(_DWORD *)v7;
      for ( i = 0; i < (unsigned int)CVisual::GetLightsCount(a2, v8); ++i )
      {
        if ( v8 )
        {
          v11 = *((_QWORD *)a2 + 38) - *((_QWORD *)a2 + 37);
        }
        else
        {
          v11 = *((_QWORD *)a2 + 35) - *((_QWORD *)a2 + 34);
        }
        if ( i >= (unsigned int)(v11 >> 4) )
        {
          v13 = 0LL;
        }
        else
        {
          if ( v8 )
          {
            v12 = *((_QWORD *)a2 + 37);
          }
          else
          {
            v12 = *((_QWORD *)a2 + 34);
          }
          v13 = *(CCompositionSpotLight **)(v12 + 16LL * i);
        }
        if ( *((_BYTE *)v13 + 170) )
        {
          if ( *(char (__fastcall **)(CCompositionSpotLight *, const struct CVisualTree *, const struct CVisual *))(*(_QWORD *)v13 + 240LL) != CCompositionSpotLight::IsValid )
          {
            if ( !(*(unsigned __int8 (__fastcall **)(CCompositionSpotLight *, struct CVisual **, const struct CVisual *))(*(_QWORD *)v13 + 240LL))(
                    v13,
                    a3,
                    a2) )
            {
              continue;
            }
LABEL_20:
            v16 = *(_OWORD *)(*((_QWORD *)this + 1) + 16LL * (unsigned int)--*((_DWORD *)this + 8));
            if ( (_QWORD)v16 )
            {
              v17 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v16 + 16LL);
              if ( v17 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v16);
              }
              else
              {
                v17((CResource *)v16);
              }
            }
            continue;
          }
          v14 = *(__int64 (__fastcall **)(CCompositionSpotLight *))(*(_QWORD *)v13 + 200LL);
          if ( v14 == v10 )
          {
            CoordinateSpaceVisualNoRef = CCompositionSpotLight::GetCoordinateSpaceVisualNoRef(v13);
          }
          else
          {
            CoordinateSpaceVisualNoRef = (struct CVisual *)v14(v13);
          }
          if ( CoordinateSpaceVisualNoRef
            && CCompositionLight::IsValidCoordinateSpace(v13, a3, a2, CoordinateSpaceVisualNoRef) )
          {
            goto LABEL_20;
          }
        }
      }
      v7 += 4;
    }
  }
  return 0LL;
}
