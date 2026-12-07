/*
 * XREFs of ?GetShapeDataCore@CCombinedGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCombinedGeometry::GetShapeDataCore(
        CCombinedGeometry *this,
        const struct D2D_SIZE_F *a2,
        struct CShapePtr *a3)
{
  int v3; // eax
  unsigned __int32 v4; // edi
  CShape **v8; // rcx
  CShape **v9; // rcx
  signed __int32 v10; // eax
  struct CShape *v11; // rbx
  signed __int32 ShapeData; // eax
  signed __int32 v14; // eax
  CShape *v15; // [rsp+30h] [rbp-20h] BYREF
  char v16; // [rsp+38h] [rbp-18h]
  CShape *v17; // [rsp+40h] [rbp-10h] BYREF
  char v18; // [rsp+48h] [rbp-8h]
  struct CShape *v19; // [rsp+70h] [rbp+20h] BYREF

  v3 = *((_DWORD *)this + 10);
  v4 = 0;
  v17 = 0LL;
  v18 = 0;
  v15 = 0LL;
  v16 = 0;
  v19 = 0LL;
  *((_DWORD *)this + 10) = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4)) & 0xC;
  if ( (((unsigned __int8)v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4)) & 0xC) & 0xC) == 4 )
  {
    v8 = (CShape **)*((_QWORD *)this + 21);
    if ( v8 && (v14 = CGeometry::GetShapeData(v8, a2, &v17), v4 = v14, v14 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x3Fu, 0LL);
    }
    else
    {
      v9 = (CShape **)*((_QWORD *)this + 22);
      if ( v9 && (ShapeData = CGeometry::GetShapeData(v9, a2, &v15), v4 = ShapeData, ShapeData < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x44u, 0LL);
      }
      else
      {
        v10 = CShape::Combine(v17, (__int64)a2, (char *)v15, 0LL, *((_DWORD *)this + 40), &v19);
        v4 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x50u, 0LL);
        }
        else
        {
          v11 = v19;
          CShapePtr::~CShapePtr(a3);
          *(_QWORD *)a3 = v11;
          *((_BYTE *)a3 + 8) = 1;
          v19 = 0LL;
        }
      }
    }
  }
  else
  {
    CShapePtr::~CShapePtr(a3);
    *(_QWORD *)a3 = 0LL;
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( v19 )
  {
    (**(void (__fastcall ***)(struct CShape *, __int64))v19)(v19, 1LL);
  }
  *((_DWORD *)this + 10) ^= (*((_DWORD *)this + 10) ^ (4 * (*((_DWORD *)this + 10) >> 2) - 4)) & 0xC;
  CShapePtr::~CShapePtr((CShapePtr *)&v15);
  CShapePtr::~CShapePtr((CShapePtr *)&v17);
  return v4;
}
