/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // edi
  __int64 v5; // rbx
  RTL_SRWLOCK *v6; // rbx
  int Ptr; // eax
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  ULONGLONG v10; // rax
  unsigned int v11; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  wil::AcquireSRWLockExclusive(&v14, this + 6);
  v5 = 7LL;
  if ( *((_DWORD *)a2 + 4) != 1 )
  {
    v5 = 22LL;
  }
  v6 = &this[v5];
  Ptr = (int)v6->Ptr;
  if ( LODWORD(v6->Ptr) )
  {
    *(GUID *)&v6[10].Ptr = GUID_NULL;
    if ( (unsigned int)(Ptr - 1) <= 1 )
    {
      v9 = (const WCHAR *)v6[4].Ptr;
      if ( v9 && *v9 && !StrCmpW(v9, *((PCWSTR *)a2 + 6)) )
      {
        LODWORD(v6->Ptr) = 2;
      }
      else
      {
        LODWORD(v6->Ptr) = 3;
      }
    }
  }
  else
  {
    LODWORD(v6->Ptr) = 1;
    *(_OWORD *)&v6[10].Ptr = *(_OWORD *)a2;
    v8 = *((_QWORD *)a2 + 6);
    if ( v8 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v6[4].Ptr,
                         v8,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
      {
        goto LABEL_21;
      }
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &v6[7].Ptr,
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( FutureFileTime < 0 )
    {
      goto LABEL_21;
    }
  }
  if ( !LOBYTE(v6[3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo((__int64)this, *((_DWORD *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v10 = GetTickCount64() - (unsigned __int64)v6[12].Ptr;
      if ( v10 <= 0xE290 )
      {
        v11 = 60000 - v10;
      }
      else
      {
        v11 = 2000;
      }
      pftDueTime = 0LL;
      FutureFileTime = GetFutureFileTime(v11, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(v6[3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
        SetThreadpoolTimer((PTP_TIMER)v6[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)FutureFileTime;
}
