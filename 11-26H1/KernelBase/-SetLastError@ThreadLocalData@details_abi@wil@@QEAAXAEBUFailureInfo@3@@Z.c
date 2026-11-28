/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1800690D4
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180068A90 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z @ 0x1800692DC (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800F7F98 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int16 v7; // dx

  v2 = *((_DWORD *)this + 4);
  if ( wil::details_abi::ThreadLocalData::EnsureAllocated(this, v2 != 0) )
  {
    if ( v2 )
    {
      v5 = *((_QWORD *)this + 3);
      v6 = v5 + 80LL * *((unsigned __int16 *)this + 16);
      while ( v5 != v6 )
      {
        if ( *(_DWORD *)(v5 + 4) > *((_DWORD *)this + 4) && *(_DWORD *)(v5 + 8) == *((_DWORD *)a2 + 2) )
          return;
        v5 += 80LL;
      }
    }
    v7 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v7;
    wil::details_abi::ThreadLocalFailureInfo::Set(
      (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)this + 3) + 80LL * v7),
      a2,
      _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
  }
}
