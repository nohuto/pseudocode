/*
 * XREFs of CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77___
 * Callers:
 *     CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c7c9c295e9eb20a9e0b33ea00abada77_::operator()
 *     IsGetDefaultSpatialRenderingModePresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_c7c9c295e9eb20a9e0b33ea00abada77___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // r12
  int v9; // r13d
  char *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // cl
  __int64 v14; // rax
  bool v15; // al
  bool v16; // bl
  __int64 v17; // rdi
  _DWORD *v18; // r14
  __int64 *v19; // r15
  int i; // esi
  __int16 v21; // dx
  __int64 v22; // r9
  int v23; // r8d
  unsigned __int16 v24; // cx
  __int64 result; // rax
  __int64 v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h] BYREF
  __int64 v28; // [rsp+30h] [rbp-40h]
  __int64 v29; // [rsp+38h] [rbp-38h] BYREF
  int v30; // [rsp+40h] [rbp-30h]
  int v31; // [rsp+44h] [rbp-2Ch]
  __int64 v32; // [rsp+48h] [rbp-28h]
  __int64 v33; // [rsp+50h] [rbp-20h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-18h] BYREF

  v33 = a3;
  v32 = a2;
  v29 = 0x18002000200020LL;
  v30 = 1572888;
  v31 = 1048592;
  v27 = 0x18001800200020LL;
  LODWORD(v28) = 1048592;
  if ( IsGetDefaultSpatialRenderingModePresent()
    && (unsigned int)IsDolbyMatSupportedByAudioDriver(v5, v4, v6, v7, v26, v27, v28, v29) )
  {
    v8 = &v29;
    v9 = 4;
  }
  else
  {
    v8 = &v27;
    v9 = 3;
  }
  if ( *(_DWORD *)(a1 + 236) )
  {
    v12 = *(_QWORD *)(a1 + 424) - *(_QWORD *)&GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data1;
    if ( !v12 )
    {
      v12 = *(_QWORD *)(a1 + 432) - *(_QWORD *)GUID_dff21be5_f70f_11d0_b917_00a0c9223196.Data4;
    }
    v13 = v12 == 0;
    v14 = *(_QWORD *)(a1 + 424) - *(_QWORD *)&GUID_dff21fe3_f70f_11d0_b917_00a0c9223196.Data1;
    if ( !v14 )
    {
      v14 = *(_QWORD *)(a1 + 432) - *(_QWORD *)GUID_dff21fe3_f70f_11d0_b917_00a0c9223196.Data4;
    }
    v15 = v14 == 0;
    if ( v13 )
    {
      v10 = 0LL;
      v11 = 0LL;
    }
    else
    {
      if ( v15 )
      {
        v10 = (char *)&unk_1801A6FC0;
      }
      else
      {
        memset(&pvar, 0, sizeof(pvar));
        v16 = (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 72) + 40LL))(
                *(_QWORD *)(a1 + 72),
                &PKEY_Endpoint_IsUSB,
                &pvar) >= 0
           && pvar.vt == 11
           && pvar.iVal == -1;
        PropVariantClear(&pvar);
        v10 = (char *)&unk_1801A6F30;
        if ( !v16 )
        {
          v10 = (char *)&unk_1801A7020;
        }
      }
      v11 = 8LL;
    }
  }
  else
  {
    v10 = (char *)&unk_1801A6F90;
    v11 = 4LL;
  }
  v17 = 0LL;
  v18 = v10 + 8;
  while ( v17 < v11 )
  {
    v19 = v8;
    for ( i = 0; i < v9; ++i )
    {
      v21 = *((_WORD *)v18 - 2);
      v22 = v32;
      *(_WORD *)(v32 + 2) = v21;
      v23 = *(v18 - 2);
      *(_DWORD *)(v22 + 4) = v23;
      v24 = *(_WORD *)v19;
      *(_WORD *)(v22 + 14) = *(_WORD *)v19;
      *(_WORD *)(v22 + 18) = *((_WORD *)v19 + 1);
      *(_DWORD *)(v22 + 20) = *v18;
      *(_WORD *)(v22 + 12) = v21 * (v24 >> 3);
      *(_DWORD *)(v22 + 8) = v23 * (unsigned __int16)(v21 * (v24 >> 3));
      *(_WORD *)(v22 + 16) = 22;
      LOBYTE(v26) = 0;
      result = lambda_c7c9c295e9eb20a9e0b33ea00abada77_::operator()(v33, (struct tWAVEFORMATEX *)v22, (bool *)&v26);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( (_BYTE)v26 )
      {
        return 0LL;
      }
      v19 = (__int64 *)((char *)v19 + 4);
    }
    ++v17;
    v18 += 3;
  }
  return 0LL;
}
