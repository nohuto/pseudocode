/*
 * XREFs of ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 * Callers:
 *     ?DestroySwapchainSyncContext@CTokenManager@@UEAAXAEBU_LUID@@PEAX@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CAdapterCollection::DestroySwapchainSyncContext(
        CAdapterCollection *this,
        const struct _LUID *a2,
        void *a3,
        bool *a4)
{
  CPushLockCriticalSection *v4; // rbp
  char *v9; // rdx
  char *i; // r9
  __int64 v11; // rbx
  struct CAdapter::SwapchainSyncContext *v13; // rax
  struct CAdapter::SwapchainSyncContext *v14; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v16; // r8
  void *Buffer; // [rsp+20h] [rbp-28h] BYREF
  int v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]
  char v20; // [rsp+38h] [rbp-10h]

  v4 = (CAdapterCollection *)((char *)this + 40);
  *a4 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v9 = (char *)this + 24;
  *((_BYTE *)v4 + 8) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v9; i = *(char **)i )
  {
    v11 = (unsigned __int64)(i - 8) & -(__int64)(i != 0LL);
    if ( a2->LowPart == *(_DWORD *)(v11 + 0x18)
      && a2->HighPart == *(_DWORD *)(((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)) + 0x1C) )
    {
      v18 = 0;
      v19 = 0LL;
      Buffer = a3;
      v20 = 0;
      v13 = (struct CAdapter::SwapchainSyncContext *)RtlLookupElementGenericTable(
                                                       (PRTL_GENERIC_TABLE)(v11 + 120),
                                                       &Buffer);
      *a4 = 0;
      v14 = v13;
      if ( v13 )
      {
        Win32kImportTable = DxgkGetWin32kImportTable();
        if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
        {
          CAdapter::FreeSwapchainSyncContext((CAdapter *)v11, v14, v16);
        }
        else
        {
          *((_BYTE *)v14 + 24) = 1;
          *a4 = 1;
        }
      }
      break;
    }
  }
  CPushLockCriticalSection::Release(v4);
}
