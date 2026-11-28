/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x18018CBF0
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x18018297C (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x1801831B0 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18018386C (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018D938 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801A0B9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

bool __fastcall CConnectedSearchShellService::_CanLogErrorForImpression(RTL_SRWLOCK *this, const WCHAR *a2)
{
  bool v2; // di
  struct CImpressionData *v5; // rbx
  __int64 v6; // rdx
  const WCHAR *v7; // rcx
  int v8; // r9d
  unsigned int Ptr; // ecx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  struct CImpressionData *v14; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  v14 = 0LL;
  lpString1 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData((CConnectedSearchShellService *)this, &v14) < 0 )
    goto LABEL_15;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v5 = v14;
  v12 = -1LL;
  v13 = -1LL;
  if ( (int)CImpressionData::GetImpressionGuid(v14, (unsigned __int16 **)&lpString1) < 0 )
    goto LABEL_15;
  LODWORD(v6) = v12;
  v7 = &pszDefault;
  v8 = -(a2 != 0LL);
  if ( !a2 )
    a2 = &pszDefault;
  if ( v12 == -1 )
  {
    if ( lpString1 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( lpString1[v6] );
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  if ( lpString1 )
    v7 = lpString1;
  if ( CompareStringOrdinal(v7, v6, a2, v8, 0) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v5 + 100) <= 5;
  }
  else
  {
LABEL_15:
    wil::AcquireSRWLockExclusive(&v15, this + 41);
    Ptr = (unsigned int)this[56].Ptr;
    if ( Ptr < 2 )
    {
      v2 = 1;
      LODWORD(this[56].Ptr) = Ptr + 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return v2;
}
