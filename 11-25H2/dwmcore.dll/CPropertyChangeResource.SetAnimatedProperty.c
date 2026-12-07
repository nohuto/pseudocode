/*
 * XREFs of ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     _lambda_d811ba136654e7aa75c1d0bf78146f4c_::_lambda_invoker_cdecl_
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJI_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJIAEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DQuaternion@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 */

__int64 __fastcall CPropertyChangeResource::SetAnimatedProperty(
        CPropertyChangeResource *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const struct _D3DCOLORVALUE *a3)
{
  size_t v4; // r14
  char *v5; // rsi
  __int64 v9; // rax
  __int64 v10; // rsi
  _RTL_GENERIC_TABLE *v11; // rcx
  char *v12; // r13
  char *v13; // rax
  void *v14; // r14
  char *v15; // r8
  void (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // rax
  int v17; // eax
  signed __int32 v18; // esi
  __int64 v19; // rax
  unsigned int v20; // ebx
  int v21; // eax
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // xmm0_8
  signed __int32 v26; // eax
  __int64 v27; // rax
  unsigned int v28; // ebx
  HANDLE ProcessHeap; // rax
  unsigned int i; // edx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // ebx
  float r; // xmm6_4
  __int64 v35; // rax
  unsigned int v36; // ebx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned int v40; // edx
  __int64 v41; // xmm0_8
  signed __int32 v42; // eax
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned int v46; // edx
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  signed __int32 v51; // eax
  int v52; // eax
  __int64 v53; // rax
  __int64 v54; // rcx
  unsigned int v55; // edx
  signed __int32 v56; // eax
  __int64 v57; // rax
  __int64 v58; // [rsp+20h] [rbp-89h]
  __int64 v59; // [rsp+30h] [rbp-79h]
  __int64 v60; // [rsp+40h] [rbp-69h] BYREF
  D3DVALUE b; // [rsp+48h] [rbp-61h]
  __m256i Buffer; // [rsp+50h] [rbp-59h] BYREF
  __int128 v63; // [rsp+70h] [rbp-39h]
  __int128 v64; // [rsp+80h] [rbp-29h]
  _QWORD v65[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v66[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v67[2]; // [rsp+B0h] [rbp+7h] BYREF
  _QWORD v68[2]; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v69; // [rsp+110h] [rbp+67h] BYREF

  v4 = *((_QWORD *)a2 + 2);
  v5 = (char *)this + *((_QWORD *)a2 + 1);
  if ( !memcmp_0(v5, a3, v4) )
  {
    return 0LL;
  }
  memcpy_0(v5, a3, v4);
  v9 = *((_QWORD *)this + 3);
  v10 = *(_QWORD *)(v9 + 928);
  if ( v10 == *(_QWORD *)(v9 + 936) )
  {
    v57 = v10 + 1;
    v10 = 1LL;
    if ( v57 )
    {
      v10 = v57;
    }
  }
  v11 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
  v12 = 0LL;
  if ( v11 )
  {
    Buffer.m256i_i32[0] = *(_DWORD *)a2;
    memset(&Buffer.m256i_u64[1], 0, 24);
    LODWORD(v63) = 0;
    v13 = (char *)RtlLookupElementGenericTable(v11, &Buffer);
    v14 = (void *)Buffer.m256i_i64[1];
    v12 = v13;
    if ( Buffer.m256i_i64[1] != Buffer.m256i_i64[2] )
    {
      if ( Buffer.m256i_i64[1] )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
      Buffer.m256i_i64[1] = 0LL;
    }
  }
  v15 = v12 + 8;
  if ( !v12 )
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    for ( i = 0; i < *((_DWORD *)v15 + 6); *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 8 * v31) + 232LL) = v10 )
    {
      v31 = i++;
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
  }
  v16 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 80LL);
  if ( (char *)v16 == (char *)CResource::NotifyOnChanged )
  {
    CResource::NotifyOnChanged(this, 0, 0LL);
  }
  else if ( (char *)v16 == (char *)CGeometry::NotifyOnChanged )
  {
    CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
  }
  else
  {
    v16(this, 0LL, 0LL);
  }
  v17 = *((_DWORD *)a2 + 1);
  v18 = -2147024809;
  if ( v17 == 265 )
  {
    v27 = *((_QWORD *)this + 7);
    v18 = 0;
    v28 = *(_DWORD *)a2;
    if ( v27 )
    {
      if ( *(_DWORD *)(v27 + 108) )
      {
        if ( *((_DWORD *)this + 18) )
        {
          v43 = *((_DWORD *)this + 19);
          if ( _bittest(&v43, v28) )
          {
            v44 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                    *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                    11LL);
            if ( v44 )
            {
              v45 = *((_QWORD *)this + 7);
              if ( v45 )
              {
                v46 = *(_DWORD *)(v45 + 108);
              }
              else
              {
                v46 = 0;
              }
              v47 = *(_OWORD *)&a3->r;
              v48 = *(_OWORD *)&a3[1].r;
              v68[0] = v46;
              v68[1] = *((unsigned int *)this + 18);
              *(_OWORD *)Buffer.m256i_i8 = v47;
              v49 = *(_OWORD *)&a3[2].r;
              LODWORD(v59) = v28;
              *(_OWORD *)&Buffer.m256i_u64[2] = v48;
              v50 = *(_OWORD *)&a3[3].r;
              LOWORD(v58) = 8;
              v63 = v49;
              v64 = v50;
              v51 = CoreUICallSend(v44, (__int64)v68, 2LL, 11LL, v58, (__int64)&unk_180343056, v59, (__int64)&Buffer);
              if ( v51 != -2018375675 )
              {
                v18 = v51;
              }
              if ( v18 >= 0 )
              {
                goto LABEL_30;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x242u, 0LL);
            }
          }
        }
      }
    }
    goto LABEL_29;
  }
  if ( v17 == 18 )
  {
    v32 = *((_QWORD *)this + 7);
    v18 = 0;
    v33 = *(_DWORD *)a2;
    r = a3->r;
    if ( v32 )
    {
      if ( *(_DWORD *)(v32 + 108) )
      {
        if ( *((_DWORD *)this + 18) )
        {
          v52 = *((_DWORD *)this + 19);
          if ( _bittest(&v52, v33) )
          {
            v53 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                    *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                    11LL);
            if ( v53 )
            {
              v54 = *((_QWORD *)this + 7);
              if ( v54 )
              {
                v55 = *(_DWORD *)(v54 + 108);
              }
              else
              {
                v55 = 0;
              }
              v67[0] = v55;
              v67[1] = *((unsigned int *)this + 18);
              LODWORD(v59) = v33;
              LOWORD(v58) = 0;
              v56 = CoreUICallSend(v53, (__int64)v67, 2LL, 11LL, v58, (__int64)&unk_18034302A, v59, COERCE__INT64(r));
              if ( v56 != -2018375675 )
              {
                v18 = v56;
              }
              if ( v18 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xC8u, 0LL);
              }
            }
          }
        }
      }
    }
    goto LABEL_29;
  }
  if ( v17 != 35 )
  {
    switch ( v17 )
    {
      case 17:
        v18 = CPropertyChangeResource::NotifyBooleanPropertyChanged(this, *(_DWORD *)a2, LOBYTE(a3->r));
        goto LABEL_29;
      case 52:
        v35 = *((_QWORD *)this + 7);
        v18 = 0;
        v36 = *(_DWORD *)a2;
        if ( !v35 )
        {
          goto LABEL_29;
        }
        if ( !*(_DWORD *)(v35 + 108) )
        {
          goto LABEL_29;
        }
        if ( !*((_DWORD *)this + 18) )
        {
          goto LABEL_29;
        }
        v37 = *((_DWORD *)this + 19);
        if ( !_bittest(&v37, v36) )
        {
          goto LABEL_29;
        }
        v38 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                11LL);
        if ( !v38 )
        {
          goto LABEL_29;
        }
        v39 = *((_QWORD *)this + 7);
        if ( v39 )
        {
          v40 = *(_DWORD *)(v39 + 108);
        }
        else
        {
          v40 = 0;
        }
        v41 = *(_QWORD *)&a3->r;
        b = a3->b;
        v65[0] = v40;
        v65[1] = *((unsigned int *)this + 18);
        LODWORD(v59) = v36;
        LOWORD(v58) = 3;
        v60 = v41;
        v42 = CoreUICallSend(v38, (__int64)v65, 2LL, 11LL, v58, (__int64)&unk_180343038, v59, (__int64)&v60);
        if ( v42 != -2018375675 )
        {
          v18 = v42;
        }
        if ( v18 >= 0 )
        {
          goto LABEL_30;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x155u, 0LL);
        break;
      case 69:
        v18 = CPropertyChangeResource::NotifyVector4PropertyChanged(this, *(_DWORD *)a2, (const struct D2DVector4 *)a3);
        goto LABEL_29;
      case 70:
        v18 = CPropertyChangeResource::NotifyColorPropertyChanged(this, *(_DWORD *)a2, a3);
        goto LABEL_29;
      case 71:
        v18 = CPropertyChangeResource::NotifyQuaternionPropertyChanged(
                this,
                *(_DWORD *)a2,
                (const struct D2DQuaternion *)a3);
        goto LABEL_29;
      case 104:
        v18 = CPropertyChangeResource::NotifyMatrix3x2PropertyChanged(
                this,
                *(_DWORD *)a2,
                (const struct D2D_MATRIX_3X2_F *)a3);
        goto LABEL_29;
      default:
        goto LABEL_72;
    }
    goto LABEL_29;
  }
  v19 = *((_QWORD *)this + 7);
  v18 = 0;
  v20 = *(_DWORD *)a2;
  if ( !v19
    || !*(_DWORD *)(v19 + 108)
    || !*((_DWORD *)this + 18)
    || (v21 = *((_DWORD *)this + 19), !_bittest(&v21, v20))
    || (v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                11LL)) == 0 )
  {
LABEL_29:
    if ( v18 < 0 )
    {
LABEL_72:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x9Du, 0LL);
    }
    goto LABEL_30;
  }
  v23 = *((_QWORD *)this + 7);
  if ( v23 )
  {
    v24 = *(unsigned int *)(v23 + 108);
  }
  else
  {
    v24 = 0LL;
  }
  v25 = *(_QWORD *)&a3->r;
  v66[0] = v24;
  v66[1] = *((unsigned int *)this + 18);
  v69 = v25;
  LODWORD(v59) = v20;
  LOWORD(v58) = 2;
  v26 = CoreUICallSend(v22, (__int64)v66, 2LL, 11LL, v58, (__int64)&unk_180343032, v59, (__int64)&v69);
  if ( v26 != -2018375675 )
  {
    v18 = v26;
  }
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x125u, 0LL);
    goto LABEL_29;
  }
LABEL_30:
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x66u, 0LL);
  }
  return (unsigned int)v18;
}
