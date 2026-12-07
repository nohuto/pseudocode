/*
 * XREFs of ?Configure@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 * Callers:
 *     ?ConfigureProtectedOutput@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?OPMFreeMemory@OPM@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 *     _guard_dispatch_icall
 *     CallMonitor
 *     memmove
 */

__int64 __fastcall COPMProtectedOutput::Configure(
        COPMProtectedOutput *this,
        struct _DXGKMDT_OPM_CONFIGURE_PARAMETERS *const a2,
        unsigned int a3,
        const unsigned __int8 *a4)
{
  void **v4; // rdi
  ULONG v9; // esi
  void *v10; // rdx
  OPM *v11; // rbx
  unsigned int v12; // esi
  void *v13; // rdx
  OPM *Pool2; // [rsp+60h] [rbp+8h] BYREF

  v4 = (void **)*((_QWORD *)this + 1);
  OPM::CMutex::Lock(v4);
  if ( (*(unsigned __int8 (__fastcall **)(COPMProtectedOutput *))(*(_QWORD *)this + 16LL))(this) )
  {
    v12 = -1071774438;
  }
  else
  {
    v9 = a3 + 4112;
    if ( a3 >= 0xFFFFEFF0 )
    {
      v12 = -1071774453;
    }
    else
    {
      Pool2 = (OPM *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9, 'MPOG');
      v11 = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)Pool2 = *((_QWORD *)this + 9);
        memmove((char *)v11 + 8, a2, 0x1000uLL);
        *((_DWORD *)v11 + 1026) = a3;
        memmove((char *)v11 + 4108, a4, a3);
        v12 = CallMonitor(*((PDEVICE_OBJECT *)this + 2), 0x23249Fu, v11, v9, 0LL, 0);
        OPM::OPMFreeMemory(v11, v13);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void OPM::OPMFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void OPM::OPMFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          &Pool2,
          v10);
        v12 = -1073741801;
      }
    }
  }
  OPM::CMutex::Unlock((_KMUTANT **)v4);
  return v12;
}
