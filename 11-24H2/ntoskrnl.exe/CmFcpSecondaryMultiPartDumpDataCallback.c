/*
 * XREFs of CmFcpSecondaryMultiPartDumpDataCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpCountFeatureDescriptors
 *     CmFcpCountModulesWithDescriptors
 *     CmFcpFindNextProviderWithDescriptors
 *     CmFcpPopulateModuleFeatures
 */

void __fastcall CmFcpSecondaryMultiPartDumpDataCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  __int128 *v5; // rsi
  bool v6; // zf
  _DWORD *v7; // r10
  int v8; // eax
  __int64 v9; // r10
  __int64 *NextProviderWithDescriptors; // rax
  __int64 **v11; // r14
  __int64 *v12; // rdi
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  int v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = 0;
  ReasonSpecificData[10] = 0;
  v5 = (__int128 *)*((_QWORD *)ReasonSpecificData + 6);
  *((_OWORD *)ReasonSpecificData + 1) = xmmword_14003AB38;
  if ( !v5 )
  {
    v5 = &xmmword_140E62550;
    xmmword_140E62550 = 0LL;
    *((_QWORD *)ReasonSpecificData + 6) = &xmmword_140E62550;
  }
  if ( *(_BYTE *)v5 )
  {
    v11 = (__int64 **)v5 + 1;
    v12 = (__int64 *)*((_QWORD *)v5 + 1);
    if ( !v12 )
    {
      goto LABEL_13;
    }
    v13 = CmFcpCountFeatureDescriptors((_QWORD *)v12[14], v12[15], &v17);
    v14 = 16 * v13 + 24;
    v6 = ReasonSpecificData[2] == 0;
    ReasonSpecificData[10] = v14;
    if ( !v6 && v14 <= ReasonSpecificData[3] )
    {
      v15 = *(_QWORD *)ReasonSpecificData;
      *(_DWORD *)v15 = v14;
      *(_DWORD *)(v15 + 4) = 1;
      *(_QWORD *)(v15 + 8) = v12[10];
      *(_DWORD *)(v15 + 16) = v17;
      *(_DWORD *)(v15 + 20) = v13;
      CmFcpPopulateModuleFeatures(v12[14], v12[15], v15 + 24, v13);
      ReasonSpecificData[2] = ReasonSpecificData[10];
      *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)ReasonSpecificData;
    }
    NextProviderWithDescriptors = CmFcpFindNextProviderWithDescriptors((__int64 *)*v12);
  }
  else
  {
    v6 = ReasonSpecificData[2] == 0;
    ReasonSpecificData[10] = 16;
    if ( !v6 )
    {
      v7 = *(_DWORD **)ReasonSpecificData;
      *v7 = 16;
      v7[1] = 1;
      v7[2] = dword_140E3EEA8;
      v8 = CmFcpCountModulesWithDescriptors();
      *(_DWORD *)(v9 + 12) = v8;
      ReasonSpecificData[2] = ReasonSpecificData[10];
      *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)ReasonSpecificData;
    }
    *(_BYTE *)v5 = 1;
    NextProviderWithDescriptors = CmFcpFindNextProviderWithDescriptors((__int64 *)qword_140EF7AB0);
    v11 = (__int64 **)v5 + 1;
  }
  *v11 = NextProviderWithDescriptors;
  v12 = NextProviderWithDescriptors;
LABEL_13:
  v16 = ReasonSpecificData[14];
  if ( v12 )
  {
    ReasonSpecificData[14] = v16 | 1;
  }
  else
  {
    ReasonSpecificData[14] = v16 & 0xFFFFFFFE;
    *v11 = 0LL;
    *(_BYTE *)v5 = 0;
  }
}
