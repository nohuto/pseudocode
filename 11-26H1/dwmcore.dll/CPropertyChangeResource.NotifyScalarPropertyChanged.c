/*
 * XREFs of ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@M@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyScalarPropertyChanged(__int64 a1, unsigned int a2, float a3)
{
  __int64 v3; // rax
  signed __int32 v6; // edi
  int v7; // eax
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned int v11; // edx
  signed __int32 v12; // eax
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v6 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 116) )
    {
      if ( *(_DWORD *)(a1 + 72) )
      {
        v7 = *(_DWORD *)(a1 + 76);
        if ( _bittest(&v7, a2) )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6424LL) + 72LL))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6424LL),
                 9LL);
          if ( v9 )
          {
            v10 = *(_QWORD *)(a1 + 56);
            if ( v10 )
            {
              v11 = *(_DWORD *)(v10 + 116);
            }
            else
            {
              v11 = 0;
            }
            v15[0] = v11;
            v15[1] = *(unsigned int *)(a1 + 72);
            LODWORD(v14) = a2;
            LOWORD(v13) = 0;
            v12 = CoreUICallSend(v9, (__int64)v15, 2LL, 9LL, v13, (__int64)&unk_18035B107, v14, COERCE__INT64(a3));
            if ( v12 != -2018375675 )
            {
              v6 = v12;
            }
            if ( v6 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xC8u, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
