/*
 * XREFs of ?SetOpacity@CVisual@@QEAAXM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?ExpandStorage@AllocatedStorage@CSparseStorage@@SAXPEAPEAV12@_K@Z
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetOpacity(CVisual *this, double a2)
{
  struct CSparseStorage::AllocatedStorage **v2; // r15
  char *v3; // r14
  unsigned int v5; // ebp
  float v6; // xmm0_4
  unsigned int v7; // ebx
  int v8; // r12d
  int v9; // ebp
  char *v10; // rdi
  unsigned __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  _RTL_GENERIC_TABLE *v17; // rcx
  __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r10
  __int64 v24; // rcx
  unsigned int v25; // edx
  signed __int32 v26; // eax
  signed __int32 v27; // r9d
  signed __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // [rsp+20h] [rbp-98h]
  __int64 v31; // [rsp+30h] [rbp-88h]
  _QWORD v32[2]; // [rsp+40h] [rbp-78h] BYREF
  int Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 v34; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+68h] [rbp-50h]
  int v36; // [rsp+70h] [rbp-48h]

  v2 = (struct CSparseStorage::AllocatedStorage **)((char *)this + 224);
  v3 = (char *)*((_QWORD *)this + 28);
  v5 = *((_DWORD *)v3 + 1);
  if ( (v5 & 0x8000000) != 0 )
  {
    v6 = *((float *)CSparseStorage::AllocatedStorage::FindSlot(*((CSparseStorage::AllocatedStorage **)this + 28), 5) + 1);
  }
  else
  {
    v6 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( v6 != *(float *)&a2 )
  {
    v7 = 0;
    v8 = _mm_cvtsi128_si32(*(__m128i *)&a2);
    if ( v8 == (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue )
    {
      *((_DWORD *)v3 + 1) = v5 & 0xF7FFFFFF;
    }
    else
    {
      v9 = v5 & 0x8000000;
      if ( v3 == (char *)&CSparseStorage::s_defaultEmptyAllocatedStorage )
      {
        v3 = (char *)DefaultHeap::AllocClear(0x2CuLL);
        if ( !v3 )
        {
          RaiseFailFastException(0LL, 0LL, 0);
        }
        *(_DWORD *)v3 = 44;
        *v2 = (struct CSparseStorage::AllocatedStorage *)v3;
      }
      v10 = v3 + 12;
      v11 = (unsigned __int64)&v3[*(unsigned int *)v3];
      while ( (unsigned __int64)(v10 + 4) <= v11 )
      {
        v12 = *(_DWORD *)v10;
        v13 = HIBYTE(*(_DWORD *)v10) & 0x7F;
        if ( v13 == 5 )
        {
          goto LABEL_12;
        }
        if ( !v13 )
        {
          if ( (unsigned __int64)(v10 + 8) <= v11 )
          {
            *(_DWORD *)v10 = v12 & 0xFF000000 | 4;
            goto LABEL_12;
          }
          break;
        }
        if ( !v9 && (v12 & 0xFFFFFF) == 4 && (__ROR4__(1, v13) & *((_DWORD *)v3 + 1)) == 0 )
        {
          goto LABEL_12;
        }
        v10 += (*(_QWORD *)&v12 & 0xFFFFFFLL) + 4;
      }
      v28 = v10 - v3;
      CSparseStorage::AllocatedStorage::ExpandStorage(v2, v28 + 32);
      v10 = (char *)*v2 + v28;
      *(_DWORD *)v10 &= 0xFF000004;
      *(_DWORD *)v10 |= 4u;
LABEL_12:
      *((_DWORD *)v10 + 1) = v8;
      *(_DWORD *)v10 &= 0x85FFFFFF;
      *(_DWORD *)v10 |= 0x5000000u;
      *((_DWORD *)*v2 + 1) |= 0x8000000u;
    }
    CVisual::PropagateFlags(
      this,
      ((COERCE_FLOAT(LODWORD(a2) & _xmm) < 0.0000011920929) ^ (COERCE_FLOAT(LODWORD(v6) & _xmm) < 0.0000011920929)) + 4);
    v14 = *((_QWORD *)this + 7);
    if ( v14 )
    {
      if ( *(_DWORD *)(v14 + 108) )
      {
        if ( *((_DWORD *)this + 18) )
        {
          if ( (*((_DWORD *)this + 19) & 0x4000000) != 0 )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                    *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                    11LL);
            if ( v23 )
            {
              v24 = *((_QWORD *)this + 7);
              if ( v24 )
              {
                v25 = *(_DWORD *)(v24 + 108);
              }
              else
              {
                v25 = 0;
              }
              v32[0] = v25;
              v32[1] = *((unsigned int *)this + 18);
              LODWORD(v31) = 26;
              LOWORD(v30) = 0;
              v26 = CoreUICallSend(
                      v23,
                      (__int64)v32,
                      2LL,
                      11LL,
                      v30,
                      (__int64)&unk_180343F4A,
                      v31,
                      COERCE__INT64(*(float *)&a2));
              v27 = 0;
              if ( v26 != -2018375675 )
              {
                v27 = v26;
              }
              if ( v27 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0xC8u, 0LL);
              }
            }
          }
        }
      }
    }
    v15 = *((_QWORD *)this + 3);
    v16 = *(_QWORD *)(v15 + 928);
    if ( v16 == *(_QWORD *)(v15 + 936) )
    {
      v29 = v16 + 1;
      v16 = 1LL;
      if ( v29 )
      {
        v16 = v29;
      }
    }
    v17 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
    v18 = 0LL;
    if ( v17 )
    {
      v35 = 0LL;
      v36 = 0;
      v34 = 0LL;
      Buffer = 26;
      v18 = (__int64)RtlLookupElementGenericTable(v17, &Buffer);
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v34);
    }
    v19 = v18 + 8;
    v20 = -v18;
    v21 = v19 & -(__int64)(v20 != 0);
    if ( v21 )
    {
      if ( *(_DWORD *)((v19 & -(__int64)(v20 != 0)) + 0x18) )
      {
        do
        {
          v22 = v7++;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 8 * v22) + 232LL) = v16;
        }
        while ( v7 < *(_DWORD *)(v21 + 24) );
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
    }
  }
}
