/*
 * XREFs of ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?ProcessSetSize@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETSIZE@@@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyVector2PropertyChanged(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rax
  signed __int32 v4; // esi
  int v8; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // xmm0_8
  signed __int32 v14; // eax
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 116) )
    {
      if ( *(_DWORD *)(a1 + 72) )
      {
        v8 = *(_DWORD *)(a1 + 76);
        if ( _bittest(&v8, a2) )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6424LL) + 72LL))(
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6424LL),
                  9LL);
          if ( v10 )
          {
            v11 = *(_QWORD *)(a1 + 56);
            if ( v11 )
            {
              v12 = *(_DWORD *)(v11 + 116);
            }
            else
            {
              v12 = 0;
            }
            v13 = *a3;
            v17[0] = v12;
            v17[1] = *(unsigned int *)(a1 + 72);
            LODWORD(v16) = a2;
            LOWORD(v15) = 2;
            v18 = v13;
            v14 = CoreUICallSend(v10, (__int64)v17, 2LL, 9LL, v15, (__int64)&unk_18035B10F, v16, (__int64)&v18);
            if ( v14 != -2018375675 )
            {
              v4 = v14;
            }
            if ( v4 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x125u, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
