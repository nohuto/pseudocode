/*
 * XREFs of ?NotifyMatrix4x4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DMatrix@@@Z
 * Callers:
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyMatrix4x4PropertyChanged(
        CPropertyChangeResource *this,
        unsigned int a2,
        const struct D2DMatrix *a3)
{
  __int64 v3; // rax
  signed __int32 v4; // edi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  signed __int32 v17; // eax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  _QWORD v20[2]; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v21[4]; // [rsp+50h] [rbp-48h] BYREF

  v3 = *((_QWORD *)this + 7);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 108) )
    {
      if ( *((_DWORD *)this + 18) )
      {
        v9 = *((_DWORD *)this + 19);
        if ( _bittest(&v9, a2) )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                  *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                  11LL);
          if ( v10 )
          {
            v11 = *((_QWORD *)this + 7);
            if ( v11 )
            {
              v12 = *(_DWORD *)(v11 + 108);
            }
            else
            {
              v12 = 0;
            }
            v13 = *(_OWORD *)a3;
            v14 = *((_OWORD *)a3 + 1);
            v20[0] = v12;
            v20[1] = *((unsigned int *)this + 18);
            v21[0] = v13;
            v15 = *((_OWORD *)a3 + 2);
            v21[1] = v14;
            v16 = *((_OWORD *)a3 + 3);
            LODWORD(v19) = a2;
            LOWORD(v18) = 8;
            v21[2] = v15;
            v21[3] = v16;
            v17 = CoreUICallSend(v10, (__int64)v20, 2LL, 11LL, v18, (__int64)&unk_180343F76, v19, (__int64)v21);
            if ( v17 != -2018375675 )
            {
              v4 = v17;
            }
            if ( v4 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x242u, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
