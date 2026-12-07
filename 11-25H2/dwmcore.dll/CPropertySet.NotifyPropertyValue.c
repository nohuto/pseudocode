/*
 * XREFs of ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 *     ??$UpdateProperty@M@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBM@Z
 *     ?NotifyCurrentPropertyValuesInternal@CPropertySet@@IEAAJI@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DMatrix@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEAUD2DMatrix@@I@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMatrix4x4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DMatrix@@@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::NotifyPropertyValue(__int64 a1, unsigned int a2, int a3)
{
  signed __int32 v5; // ebx
  __int64 v7; // rax
  __int64 *v8; // rbp
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // xmm0_8
  signed __int32 v14; // eax
  const struct D2DVector2 *Property; // rax
  signed __int32 v16; // eax
  const struct D2DVector4 *v17; // rax
  signed __int32 v18; // eax
  signed __int32 v19; // ebp
  float v20; // xmm6_4
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // edx
  signed __int32 v26; // eax
  __int64 v27; // rax
  __int128 *v28; // rbp
  int v29; // eax
  signed __int32 v30; // eax
  unsigned int ChannelCallbackId; // eax
  __int128 v32; // xmm0
  __int64 v33; // xmm1_8
  __int64 v34; // r10
  signed __int32 v35; // eax
  __int64 v36; // [rsp+20h] [rbp-78h]
  __int64 v37; // [rsp+30h] [rbp-68h]
  __int128 v38; // [rsp+40h] [rbp-58h] BYREF
  __int64 v39; // [rsp+50h] [rbp-48h]
  __int64 v40; // [rsp+60h] [rbp-38h] BYREF
  __int64 v41; // [rsp+68h] [rbp-30h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  switch ( a3 )
  {
    case 18:
      if ( a2 >= *(_DWORD *)(a1 + 112) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v19 = 0;
      v20 = *(float *)((*(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2 + 4) & 0x1FFFFFFF) + *(_QWORD *)(a1 + 120));
      v21 = *(_QWORD *)(a1 + 56);
      if ( !v21 )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(v21 + 108) )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(a1 + 72) )
      {
        goto LABEL_2;
      }
      v22 = *(_DWORD *)(a1 + 76);
      if ( !_bittest(&v22, a2) )
      {
        goto LABEL_2;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6432LL) + 72LL))(
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6432LL),
              11LL);
      if ( !v23 )
      {
        goto LABEL_2;
      }
      v24 = *(_QWORD *)(a1 + 56);
      v25 = v24 ? *(_DWORD *)(v24 + 108) : 0;
      *(_QWORD *)&v38 = v25;
      *((_QWORD *)&v38 + 1) = *(unsigned int *)(a1 + 72);
      LODWORD(v37) = a2;
      LOWORD(v36) = 0;
      v26 = CoreUICallSend(v23, (__int64)&v38, 2LL, 11LL, v36, (__int64)&unk_18034302A, v37, COERCE__INT64(v20));
      if ( v26 != -2018375675 )
      {
        v19 = v26;
      }
      if ( v19 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xC8u, 0LL);
      v5 = v19;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x22Du, 0LL);
      break;
    case 35:
      Property = (const struct D2DVector2 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DMatrix>(
                                              a1 + 88,
                                              a2);
      v16 = CPropertyChangeResource::NotifyVector2PropertyChanged((CPropertyChangeResource *)a1, a2, Property);
      v5 = v16;
      if ( v16 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x230u, 0LL);
      break;
    case 52:
      if ( a2 >= *(_DWORD *)(a1 + 112) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v5 = 0;
      v7 = *(_QWORD *)(a1 + 56);
      v8 = (__int64 *)(*(_QWORD *)(a1 + 120) + (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2 + 4) & 0x1FFFFFFF));
      if ( !v7 )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(v7 + 108) )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(a1 + 72) )
      {
        goto LABEL_2;
      }
      v9 = *(_DWORD *)(a1 + 76);
      if ( !_bittest(&v9, a2) )
      {
        goto LABEL_2;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6432LL) + 72LL))(
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6432LL),
              11LL);
      if ( !v10 )
      {
        goto LABEL_2;
      }
      v11 = *(_QWORD *)(a1 + 56);
      if ( v11 )
      {
        v12 = *(_DWORD *)(v11 + 108);
      }
      else
      {
        v12 = 0;
      }
      v13 = *v8;
      DWORD2(v38) = *((_DWORD *)v8 + 2);
      v40 = v12;
      v41 = *(unsigned int *)(a1 + 72);
      LODWORD(v37) = a2;
      LOWORD(v36) = 3;
      *(_QWORD *)&v38 = v13;
      v14 = CoreUICallSend(v10, (__int64)&v40, 2LL, 11LL, v36, (__int64)&unk_180343038, v37, (__int64)&v38);
      if ( v14 != -2018375675 )
      {
        v5 = v14;
      }
      if ( v5 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x155u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x233u, 0LL);
      break;
    case 69:
      v17 = (const struct D2DVector4 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DMatrix>(
                                         a1 + 88,
                                         a2);
      v18 = CPropertyChangeResource::NotifyVector4PropertyChanged((CPropertyChangeResource *)a1, a2, v17);
      v5 = v18;
      if ( v18 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x236u, 0LL);
      break;
    case 104:
      if ( a2 >= *(_DWORD *)(a1 + 112) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v5 = 0;
      v27 = *(_QWORD *)(a1 + 56);
      v28 = (__int128 *)(*(_QWORD *)(a1 + 120) + (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2 + 4) & 0x1FFFFFFF));
      if ( !v27 )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(v27 + 108) )
      {
        goto LABEL_2;
      }
      if ( !*(_DWORD *)(a1 + 72) )
      {
        goto LABEL_2;
      }
      v29 = *(_DWORD *)(a1 + 76);
      if ( !_bittest(&v29, a2)
        || !(*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6432LL) + 72LL))(
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6432LL),
              11LL) )
      {
        goto LABEL_2;
      }
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
      v32 = *v28;
      v33 = *((_QWORD *)v28 + 2);
      v41 = *(unsigned int *)(a1 + 72);
      v40 = ChannelCallbackId;
      LODWORD(v37) = a2;
      LOWORD(v36) = 7;
      v38 = v32;
      v39 = v33;
      v35 = CoreUICallSend(v34, (__int64)&v40, 2LL, 11LL, v36, (__int64)&unk_180343050, v37, (__int64)&v38);
      if ( v35 != -2018375675 )
      {
        v5 = v35;
      }
      if ( v5 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x212u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x23Du, 0LL);
      break;
    case 265:
      if ( a2 >= *(_DWORD *)(a1 + 112) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v30 = CPropertyChangeResource::NotifyMatrix4x4PropertyChanged(
              (CPropertyChangeResource *)a1,
              a2,
              (const struct D2DMatrix *)(*(_QWORD *)(a1 + 120)
                                       + (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2 + 4) & 0x1FFFFFFF)));
      v5 = v30;
      if ( v30 >= 0 )
      {
        goto LABEL_2;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x240u, 0LL);
      break;
    default:
LABEL_2:
      v5 = 0;
      break;
  }
  return (unsigned int)v5;
}
