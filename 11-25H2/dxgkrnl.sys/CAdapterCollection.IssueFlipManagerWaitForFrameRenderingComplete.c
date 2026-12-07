/*
 * XREFs of ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callers:
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CTokenManager@@UEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

__int64 __fastcall CAdapterCollection::IssueFlipManagerWaitForFrameRenderingComplete(
        CAdapterCollection *this,
        struct FlipManagerObject *a2,
        UINT64 a3,
        const struct _LUID *a4)
{
  CPushLockCriticalSection *v4; // rbp
  _QWORD **v6; // r15
  unsigned int v7; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *i; // rdi

  v4 = (CAdapterCollection *)((char *)this + 40);
  v6 = (_QWORD **)((char *)this + 24);
  v7 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v4 + 8) = 1;
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    if ( *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x2C)
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v10, v11)
      && a4->LowPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x18)
      && a4->HighPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x1C) )
    {
      v7 = CAdapter::IssueFlipManagerWaitForFrameRenderingComplete(
             (CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)),
             a2,
             a3);
      break;
    }
  }
  CPushLockCriticalSection::Release(v4);
  return v7;
}
