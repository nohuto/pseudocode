/*
 * XREFs of ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callers:
 *     ?TokenThread@CTokenManager@@UEAAJPEAXPEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::ProcessTokens(
        CTokenManager *this,
        HANDLE Handle,
        void *a3,
        struct CSM_TOKEN_ADAPTER_INFO *a4,
        unsigned int a5)
{
  ULONG v9; // r12d
  SIZE_T v10; // rax
  _OWORD *v11; // r15
  __int64 Win32kImportTable; // rax
  NTSTATUS inited; // ebx
  NTSTATUS v15; // eax
  int v16; // eax
  unsigned __int32 v17; // r14d
  char *v18; // rbx
  int v19; // esi
  CTokenManager *v20; // rax
  void *v21; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v23[3]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v24; // [rsp+68h] [rbp-50h]

  v24 = 0LL;
  v9 = a5 + 2;
  memset(v23, 0, sizeof(v23));
  if ( a5 <= 5 )
  {
    v11 = v23;
  }
  else
  {
    v10 = 8LL * v9;
    if ( !is_mul_ok(v9, 8uLL) )
    {
      v10 = -1LL;
    }
    v11 = operator new[](v10, 0x62634D54u, POOL_FLAG_PAGED);
    if ( !v11 )
    {
      return 3221225495LL;
    }
  }
  *(_QWORD *)v11 = Handle;
  *((_QWORD *)v11 + 1) = a3;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)KeGetCurrentThread(), 0LL) )
  {
    inited = STATUS_DEVICE_BUSY;
  }
  else
  {
    CTokenManager::SetTokenThreadProcess(this, (__int64)Handle);
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (__fastcall **)(struct CSM_TOKEN_ADAPTER_INFO *, _QWORD))(Win32kImportTable + 72))(a4, a5) )
    {
      v21 = (void *)*((_QWORD *)this + 8);
      Timeout.LowPart = 0;
      ZwSetEvent(v21, (PLONG)&Timeout);
    }
    inited = CTokenManager::InitAdapterCollection(this, a4, (void **)v11 + 2, a5);
    if ( inited >= 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = ZwWaitForMultipleObjects(v9, (HANDLE *)v11, WaitAny, 1u, 0LL);
          inited = v15;
          if ( v15 >= 0 )
          {
            break;
          }
          if ( v15 == STATUS_NO_MEMORY || v15 == STATUS_BUFFER_TOO_SMALL )
          {
            Timeout.QuadPart = -160000LL;
            inited = ZwWaitForSingleObject(Handle, 0, &Timeout);
            if ( inited == STATUS_TIMEOUT )
            {
              continue;
            }
          }
          goto LABEL_11;
        }
        if ( !v15 || v15 == STATUS_USER_APC || v15 == STATUS_ALERTED )
        {
          break;
        }
        if ( v15 == STATUS_WAIT_1 )
        {
          CTokenManager::ProcessGdiSysmemTokens(this);
        }
        else
        {
          v16 = *((_DWORD *)this + 22);
          if ( v16 && inited <= (unsigned int)(v16 + 1) )
          {
            v17 = inited - 2;
            v18 = 0LL;
            v19 = -1073741275;
            ExAcquirePushLockSharedEx((PULONG_PTR)this + 19, 0);
            *((_BYTE *)this + 160) = 0;
            if ( v17 < *((_DWORD *)this + 29) )
            {
              v20 = (CTokenManager *)*((_QWORD *)this + 17);
              while ( v20 != (CTokenManager *)((char *)this + 136) )
              {
                v18 = (char *)v20 - 8;
                if ( !v20 )
                {
                  v18 = 0LL;
                }
                if ( !v17 )
                {
                  v19 = 0;
                  break;
                }
                v20 = *(CTokenManager **)v20;
                --v17;
              }
            }
            ExReleasePushLockSharedEx((PULONG_PTR)this + 19, 0);
            if ( v19 >= 0 )
            {
              CTokenManager::ProcessDxgkAdapterTokens(this, *((_DWORD *)v18 + 10));
            }
          }
        }
      }
      inited = 0;
    }
LABEL_11:
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v11 != v23 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)inited;
}
