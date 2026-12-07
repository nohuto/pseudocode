/*
 * XREFs of ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?EnsureCurrentLegacyTokenBuffer@CTokenManager@@IEAAJXZ
 *     ?Grow@CLegacyTokenBuffer@@IEAAJXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?ResolveCompositionHandleToken@CTokenManager@@IEAAJAEBU_D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CTokenManager::ProcessDxgkAdapterTokens(CTokenManager *this, unsigned int a2)
{
  char v2; // r13
  unsigned int v3; // r15d
  unsigned int v4; // r14d
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // eax
  int PresentHistoryInternal; // eax
  int v11; // edx
  const struct _D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN *v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // r12d
  int v15; // r14d
  char *v16; // r15
  unsigned int v17; // r13d
  int hPrivateData; // eax
  __int64 Win32kImportTable; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 hPrivateData_high; // rax
  __int64 v25; // rdx
  void *v26; // rcx
  int v27; // eax
  struct FlipManagerTokenObject *v28; // rdx
  bool v29; // [rsp+20h] [rbp-E0h] BYREF
  char v30; // [rsp+21h] [rbp-DFh]
  LONG PreviousState; // [rsp+24h] [rbp-DCh] BYREF
  int v32; // [rsp+28h] [rbp-D8h]
  unsigned int v33; // [rsp+2Ch] [rbp-D4h]
  int v34; // [rsp+30h] [rbp-D0h]
  _DWORD v35[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h]
  _BYTE *v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  void *v39; // [rsp+58h] [rbp-A8h]
  _BYTE Src[2048]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 1;
  v33 = a2;
  v3 = 640;
  v30 = 1;
  v34 = 640;
  v4 = a2;
  do
  {
    CTokenManager::AcquireTokenManagerLock(this);
    v6 = CTokenManager::EnsureCurrentLegacyTokenBuffer(this);
    if ( v6 < 0 )
    {
      goto LABEL_21;
    }
    v8 = *((_QWORD *)this + 24);
    v6 = 0;
    if ( v3 > *(_DWORD *)(v8 + 2104) )
    {
      v6 = CLegacyTokenBuffer::Grow(*((CLegacyTokenBuffer **)this + 24));
    }
    v39 = *(void **)(v8 + 2096);
    if ( v6 < 0 )
    {
      goto LABEL_21;
    }
    v9 = *(_DWORD *)(v8 + 2104);
    v36 = 0LL;
    v38 = 0LL;
    v35[1] = v9;
    v37 = Src;
    v35[0] = v4;
    PresentHistoryInternal = DxgkGetPresentHistoryInternal((ULONG64)v35, 0, v7);
    v6 = PresentHistoryInternal;
    if ( PresentHistoryInternal == -1073741789 )
    {
      v3 = 640;
      if ( (unsigned int)v36 > 0x280 )
      {
        v3 = v36;
      }
      v6 = 0;
      v34 = v3;
      goto LABEL_21;
    }
    if ( PresentHistoryInternal )
    {
      if ( PresentHistoryInternal != 261 )
      {
        v2 = 0;
        v30 = 0;
        goto LABEL_21;
      }
    }
    else
    {
      v2 = 0;
      v30 = 0;
    }
    v11 = 0;
    v12 = (const struct _D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN *)Src;
    v13 = 0;
    v32 = 0;
    v14 = 0;
    PreviousState = 0;
    v15 = 0;
    if ( !(_DWORD)v38 )
    {
      goto LABEL_18;
    }
    v16 = (char *)v39;
    v17 = v33;
    do
    {
      hPrivateData = v12->hPrivateData;
      if ( LODWORD(v12->hPrivateData) == 7 )
      {
        CTokenManager::ResolveCompositionHandleToken(this, v12 + 2);
        goto LABEL_14;
      }
      if ( hPrivateData == 8 )
      {
        Win32kImportTable = DxgkGetWin32kImportTable();
        (*(void (**)(void))(Win32kImportTable + 472))();
        v20 = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(ULONG64))(v20 + 24))(v12[2].hPrivateData);
        v21 = DxgkGetWin32kImportTable();
        (*(void (**)(void))(v21 + 512))();
LABEL_14:
        v11 = v32;
LABEL_15:
        v13 = PreviousState;
        goto LABEL_16;
      }
      if ( hPrivateData == 2 )
      {
        if ( (v12[7].hPrivateData & 0x200000000000LL) != 0 && (HIDWORD(v12[7].hPrivateData) & 0xC000) == 0x4000 )
        {
          CTokenManager::CompleteIndependentFlipToken(
            (HANDLE *)this,
            v12[1].hPrivateData,
            (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)&v12[2],
            v17);
LABEL_34:
          ++v15;
        }
        else
        {
          v25 = v12[1].hPrivateData;
          v29 = 0;
          CTokenManager::CreateFlipExToken(
            this,
            v25,
            (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)&v12[2],
            &v29);
          if ( v29 )
          {
            goto LABEL_34;
          }
        }
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          v26 = (void *)v12[19].hPrivateData;
          if ( v26 )
          {
            ObCloseHandle(v26, 0);
          }
        }
        goto LABEL_14;
      }
      if ( hPrivateData != 9 )
      {
        memmove(v16, v12, HIDWORD(v12->hPrivateData));
        hPrivateData_high = HIDWORD(v12->hPrivateData);
        v11 = v32 + 1;
        v14 += hPrivateData_high;
        ++v32;
        v16 += hPrivateData_high;
        goto LABEL_15;
      }
      v27 = v12[4].hPrivateData;
      v29 = 1;
      if ( (v27 & 4) != 0 )
      {
        v28 = (struct FlipManagerTokenObject *)v12[2].hPrivateData;
        if ( v28 )
        {
          CTokenManager::CompleteFlipManagerToken((struct _LIST_ENTRY *)this, v28, &v29);
          if ( !v29 )
          {
            goto LABEL_14;
          }
          v13 = PreviousState;
        }
        v11 = v32;
      }
      ++v15;
LABEL_16:
      ++v13;
      v12 = (const struct _D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN *)((char *)v12 + HIDWORD(v12->hPrivateData));
      PreviousState = v13;
    }
    while ( v13 < (unsigned int)v38 );
    v3 = v34;
    v2 = v30;
LABEL_18:
    v22 = *((_QWORD *)this + 24);
    *(_DWORD *)(*(_QWORD *)(v22 + 2088) + 16LL) += v11;
    *(_DWORD *)(*(_QWORD *)(v22 + 2088) + 2068LL) += v14;
    *(_DWORD *)(v22 + 2104) -= v14;
    *(_QWORD *)(v22 + 2096) += v14;
    if ( (_DWORD)v38 != v15 )
    {
      PreviousState = 0;
      ZwSetEvent(*((HANDLE *)this + 8), &PreviousState);
    }
    v4 = v33;
LABEL_21:
    CTokenManager::ReleaseTokenManagerLock(this);
  }
  while ( v6 >= 0 && v2 );
  return (unsigned int)v6;
}
