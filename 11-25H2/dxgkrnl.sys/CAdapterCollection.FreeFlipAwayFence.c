/*
 * XREFs of ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 * Callers:
 *     ?ConfirmFrame@CTokenManager@@UEAAXAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callees:
 *     ??_GCFlipAwayFence@@QEAAPEAXI@Z
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

void __fastcall CAdapterCollection::FreeFlipAwayFence(CAdapterCollection *this)
{
  CPushLockCriticalSection *v1; // rsi
  _QWORD **v2; // r14
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *i; // rbx
  CFlipAwayFence *v6; // rcx

  v1 = (CAdapterCollection *)((char *)this + 40);
  v2 = (_QWORD **)((char *)this + 24);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v1 + 8) = 1;
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    if ( *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x2C) )
    {
      if ( CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v3, v4) )
      {
        v6 = *(CFlipAwayFence **)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x68);
        if ( v6 != (CFlipAwayFence *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 104) )
        {
          if ( v6 )
          {
            CFlipAwayFence::`scalar deleting destructor'(v6);
          }
          break;
        }
      }
    }
  }
  CPushLockCriticalSection::Release(v1);
}
