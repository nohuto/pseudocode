/*
 * XREFs of ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     ?IsFormatSupportedOnHostConnector@AudioEndpointInfo@@UEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall EffectPack::IsFormatSupportedOnHostConnector(
        _RTL_CRITICAL_SECTION *this,
        const struct WAVEFORMATEXTENSIBLE *a2)
{
  char v4; // bl
  _QWORD *v5; // rdx
  __int64 j; // rcx
  __int64 SupportedConnectorModesInternal; // r8
  __int64 v8; // r9
  char v9; // di
  __int64 v10; // rax
  GUID v11; // xmm0
  GUID v12; // xmm1
  _DWORD *OwningThread; // r8
  int v14; // eax
  _QWORD *v15; // r12
  _QWORD *v16; // rdx
  LONGLONG v17; // rcx
  _QWORD *v18; // r14
  _QWORD *v19; // r12
  _QWORD *v20; // rcx
  LONGLONG v21; // rax
  const struct tWAVEFORMATEX ***v22; // rsi
  const struct tWAVEFORMATEX ***v23; // r15
  _QWORD **LockSemaphore; // rax
  unsigned int i; // ecx
  int k; // eax
  int m; // eax
  _QWORD *v29; // rdx
  LONGLONG v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF

  v4 = 0;
  if ( IsCompressedSpatialFormat(&a2->Format) )
  {
    LockSemaphore = (_QWORD **)this[39].LockSemaphore;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD *, void *, PROPVARIANT *))(*LockSemaphore[9] + 40LL))(
           LockSemaphore[9],
           &PKEY_Endpoint_EncodedFormatSupport,
           &pvar) >= 0
      && pvar.vt == 65
      && pvar.lVal >= 0xCu
      && pvar.ulVal == 16LL * *((unsigned int *)pvar.bstrblobVal.pData + 2) + 12 )
    {
      for ( i = 0; i < *((_DWORD *)pvar.bstrblobVal.pData + 2); ++i )
      {
        v31 = 16LL * i;
        v32 = *(_QWORD *)&a2->SubFormat.Data1 - *(_QWORD *)&pvar.bstrblobVal.pData[v31 + 12];
        if ( !v32 )
        {
          v32 = *(_QWORD *)a2->SubFormat.Data4 - *(_QWORD *)&pvar.bstrblobVal.pData[v31 + 20];
        }
        if ( !v32 )
        {
          v4 = 1;
          break;
        }
      }
    }
    PropVariantClear(&pvar);
    return v4;
  }
  else
  {
    SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(this, 0LL, 0LL, 0LL);
    v9 = 1;
    if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
    {
      for ( j = 0LL; (int)j < *(_DWORD *)(SupportedConnectorModesInternal + 8); j = (unsigned int)(j + 1) )
      {
        v5 = (_QWORD *)(*(_QWORD *)SupportedConnectorModesInternal + 16LL * (int)j);
        v10 = *v5 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
        if ( *v5 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
        {
          v10 = v5[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        }
        if ( !v10 )
        {
          if ( (_DWORD)j != -1 )
          {
            v11 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
            goto LABEL_11;
          }
          break;
        }
      }
      for ( k = 0; k < *(_DWORD *)(SupportedConnectorModesInternal + 8); ++k )
      {
        v5 = (_QWORD *)(*(_QWORD *)SupportedConnectorModesInternal + 16LL * k);
        j = *v5 - *(_QWORD *)&GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data1;
        if ( *v5 == *(_QWORD *)&GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data1 )
        {
          j = v5[1] - *(_QWORD *)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data4;
        }
        if ( !j )
        {
          if ( k != -1 )
          {
            v11 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            goto LABEL_11;
          }
          break;
        }
      }
      v11 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                       SupportedConnectorModesInternal,
                       0);
LABEL_11:
      v12 = GUID_00000000_0000_0000_0000_000000000000;
    }
    else
    {
      v12 = GUID_00000000_0000_0000_0000_000000000000;
      v11 = GUID_00000000_0000_0000_0000_000000000000;
    }
    if ( !*(_QWORD *)&this[47].LockCount )
    {
      _o_terminate(j, v5, SupportedConnectorModesInternal, v8);
      __debugbreak();
      JUMPOUT(0x18000E977LL);
    }
    OwningThread = this[47].OwningThread;
    v14 = 0;
    v15 = this[39].LockSemaphore;
    *(GUID *)&pvar.vt = v11;
    while ( 1 )
    {
      if ( v14 >= OwningThread[4] )
      {
        goto LABEL_19;
      }
      v16 = (_QWORD *)(*(_QWORD *)OwningThread + 16LL * v14);
      v17 = *v16 - *(_QWORD *)&pvar.vt;
      if ( *v16 == *(_QWORD *)&pvar.vt )
      {
        v17 = v16[1] - pvar.hVal.QuadPart;
      }
      if ( !v17 )
      {
        break;
      }
      ++v14;
    }
    if ( v14 == -1 )
    {
LABEL_19:
      *(GUID *)&pvar.vt = v11;
      goto LABEL_20;
    }
    *(GUID *)&pvar.vt = v11;
    for ( m = 0; ; ++m )
    {
      if ( m >= OwningThread[4] )
      {
        goto LABEL_63;
      }
      v29 = (_QWORD *)(*(_QWORD *)OwningThread + 16LL * m);
      v30 = *v29 - *(_QWORD *)&pvar.vt;
      if ( *v29 == *(_QWORD *)&pvar.vt )
      {
        v30 = v29[1] - pvar.hVal.QuadPart;
      }
      if ( !v30 )
      {
        break;
      }
    }
    if ( m == -1 )
    {
LABEL_63:
      *(GUID *)&pvar.vt = v12;
      goto LABEL_20;
    }
    if ( m < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    *(_OWORD *)&pvar.vt = *(_OWORD *)(*((_QWORD *)OwningThread + 1) + 16LL * m);
LABEL_20:
    v18 = (_QWORD *)v15[34];
    v19 = (_QWORD *)v15[35];
    while ( v18 != v19 )
    {
      v20 = (_QWORD *)*v18;
      v21 = *(_QWORD *)*v18 - *(_QWORD *)&pvar.vt;
      if ( !v21 )
      {
        v21 = v20[1] - pvar.hVal.QuadPart;
      }
      if ( !v21 )
      {
        v22 = (const struct tWAVEFORMATEX ***)v20[2];
        v23 = (const struct tWAVEFORMATEX ***)v20[3];
        while ( v22 != v23 )
        {
          if ( (unsigned int)CompareWaveFormat(&a2->Format, **v22) )
          {
            return v9;
          }
          ++v22;
        }
      }
      ++v18;
    }
    return 0;
  }
}
