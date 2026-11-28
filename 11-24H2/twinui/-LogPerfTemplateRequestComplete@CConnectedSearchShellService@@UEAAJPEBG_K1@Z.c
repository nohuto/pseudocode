/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x180188F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018D938 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A0B9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int64 a3,
        _BYTE *a4)
{
  int ActiveSRVImpressionData; // esi
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  int v12; // r9d
  char *v13; // rax
  struct CImpressionData *v15; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  RTL_SRWLOCK *v19[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfTemplateRequestEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v15);
  if ( ActiveSRVImpressionData >= 0 )
  {
    lpString1 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v9 = (RTL_SRWLOCK *)v15;
    v17 = -1LL;
    v18 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v15, (unsigned __int16 **)&lpString1);
    if ( ActiveSRVImpressionData < 0 )
      goto LABEL_22;
    LODWORD(v10) = v17;
    v11 = &pszDefault;
    v12 = -(a2 != 0LL);
    if ( !a2 )
      a2 = &pszDefault;
    if ( v17 == -1 )
    {
      if ( lpString1 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( lpString1[v10] );
      }
      else
      {
        LODWORD(v10) = 0;
      }
    }
    if ( lpString1 )
      v11 = lpString1;
    if ( CompareStringOrdinal(v11, v10, a2, v12, 0) != 2 )
      goto LABEL_22;
    wil::AcquireSRWLockExclusive(v19, v9 + 2);
    if ( v9[11].Ptr > (PVOID)a3 )
    {
      if ( v9[11].Ptr >= a4 )
      {
LABEL_21:
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v19);
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        goto LABEL_23;
      }
      v13 = (char *)(a4 - (char *)v9[11].Ptr);
    }
    else
    {
      v13 = &a4[-a3];
    }
    v9[12].Ptr = (char *)v9[12].Ptr + (unsigned __int64)v13;
    v9[11].Ptr = a4;
    goto LABEL_21;
  }
LABEL_23:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfTemplateRequestExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ActiveSRVImpressionData;
}
