/*
 * XREFs of _lambda_1f5796afe4506c09e96203cfbd7509e5_::operator()
 * Callers:
 *     ?RetryGetSaDeviceForExclusive@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 *     wil::details::lambda_call__lambda_1f5796afe4506c09e96203cfbd7509e5___::_lambda_call__lambda_1f5796afe4506c09e96203cfbd7509e5___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ?GetAllStreamGroups@DeviceGraphStore@@YAJAEAV?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1f5796afe4506c09e96203cfbd7509e5_::operator()(_QWORD **a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  DeviceGraphStore::GetAllStreamGroups((__int64)&v4);
  v3 = (__int64 *)*((_QWORD *)&v4 + 1);
  v2 = (__int64 *)v4;
  if ( (_QWORD)v4 != *((_QWORD *)&v4 + 1) )
  {
    do
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 384LL))(*v2, **a1);
      ++v2;
    }
    while ( v2 != v3 );
    v3 = (__int64 *)*((_QWORD *)&v4 + 1);
    v2 = (__int64 *)v4;
  }
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v2, v3);
    std::_Deallocate<16>((void *)v4, (struct std::nothrow_t *)((v5 - v4) & 0xFFFFFFFFFFFFFFF8uLL));
  }
}
