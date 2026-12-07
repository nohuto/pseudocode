/*
 * XREFs of ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJIM@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?SetRotationAngle@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyScalarPropertyChanged(
        CPropertyChangeResource *this,
        unsigned int a2,
        float a3)
{
  __int64 v3; // rax
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // rcx
  unsigned int v10; // edx
  signed __int32 v11; // eax
  signed __int32 v12; // ebx
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 7);
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(v3 + 108) )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)this + 18) )
  {
    return 0LL;
  }
  v7 = *((_DWORD *)this + 19);
  if ( !_bittest(&v7, a2) )
  {
    return 0LL;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
         11LL);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)this + 7);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 108);
  }
  else
  {
    v10 = 0;
  }
  v15[0] = v10;
  v15[1] = *((unsigned int *)this + 18);
  LODWORD(v14) = a2;
  LOWORD(v13) = 0;
  v11 = CoreUICallSend(v8, (__int64)v15, 2LL, 11LL, v13, (__int64)&unk_180343F4A, v14, COERCE__INT64(a3));
  v12 = 0;
  if ( v11 != -2018375675 )
  {
    v12 = v11;
  }
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xC8u, 0LL);
  }
  return (unsigned int)v12;
}
