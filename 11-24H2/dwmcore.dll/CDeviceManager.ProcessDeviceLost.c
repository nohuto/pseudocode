/*
 * XREFs of ?ProcessDeviceLost@CDeviceManager@@IEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCD3DDevice@@@Z
 *     ??0?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCShadowMaskProducer@@@Z
 *     ?AcquireExclusive@CTreeLock@@QEAAXXZ
 *     ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 *     ?ProcessDeviceLost@CD3DDevice@@IEAAXXZ
 *     ?ReleaseExclusive@CTreeLock@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CDeviceManager::ProcessDeviceLost(CDeviceManager *this)
{
  CD3DDevice **v1; // rsi
  __int64 *v2; // rbp
  __int64 *v3; // rdi
  CD3DDevice **v4; // rbx
  __int64 v5; // rdx
  CDeviceManager *v6; // rcx
  CD3DDevice **v7; // rdi
  CD3DDevice **v8; // r14
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  CD3DDevice **v10; // [rsp+30h] [rbp-28h]
  CDeviceManager *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = this;
  v1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  EnterCriticalSection(&CriticalSection);
  v2 = (__int64 *)xmmword_18044DFD0;
  v3 = (__int64 *)qword_18044DFC8;
  v4 = 0LL;
  while ( v3 != v2 )
  {
    v5 = *v3;
    v11 = (CDeviceManager *)v5;
    if ( *(_DWORD *)(v5 + 1112) )
    {
      if ( v4 == v1 )
      {
        std::vector<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>::_Emplace_reallocate<CD3DDevice * &>(
          (CD3DDevice ***)&v9,
          v4,
          (__int64 *)&v11);
        v1 = v10;
        v4 = (CD3DDevice **)*((_QWORD *)&v9 + 1);
      }
      else
      {
        wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(
          v4++,
          v5);
        *((_QWORD *)&v9 + 1) = v4;
      }
    }
    v3 += 2;
  }
  LeaveCriticalSection(&CriticalSection);
  v7 = (CD3DDevice **)v9;
  if ( (CD3DDevice **)v9 != v4 )
  {
    CTreeLock::AcquireExclusive((RTL_SRWLOCK *)g_pComposition + 718);
    v8 = v7;
    do
    {
      CD3DDevice::ProcessDeviceLost(*v8);
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)v8++);
    }
    while ( v8 != v4 );
    CTreeLock::ReleaseExclusive((struct CComposition *)((char *)g_pComposition + 5744));
  }
  CDeviceManager::DeleteUnusedDevices(v6);
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>>(v7, v4);
    std::_Deallocate<16,0>(v7, ((char *)v1 - (char *)v7) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
