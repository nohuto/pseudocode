/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  int ImpressionGuid; // esi
  LoggerHelpers *v6; // rcx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  int v10; // r9d
  RTL_SRWLOCK *v11; // rdi
  LoggerHelpers *v12; // rcx
  unsigned __int64 UnixTimestamp; // rbx
  __int64 v14; // rbx
  LoggerHelpers *v15; // rcx
  RTL_SRWLOCK *v16; // rbx
  void *v17; // rax
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-20h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      a3,
      1u,
      &v23);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v23, (RTL_SRWLOCK *)this + 28);
  v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
  if ( v7 )
  {
    lpString1 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v21 = -1LL;
    v22 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid < 0 )
    {
      goto LABEL_17;
    }
    LODWORD(v8) = v21;
    v9 = &pszDefault;
    v10 = -(a2 != 0LL);
    if ( !a2 )
    {
      a2 = &pszDefault;
    }
    if ( v21 == -1 )
    {
      if ( lpString1 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( lpString1[v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
    }
    if ( lpString1 )
    {
      v9 = lpString1;
    }
    if ( CompareStringOrdinal(v9, v8, a2, v10, 0) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((RTL_SRWLOCK **)this + 29), 0);
      v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v12);
      wil::AcquireSRWLockExclusive(&v19, v11 + 2);
      v11[18].Ptr = (PVOID)UnixTimestamp;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    }
    else
    {
LABEL_17:
      v14 = *((_QWORD *)this + 29);
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, (RTL_SRWLOCK *)(v14 + 16));
      LOBYTE(v14) = *(_BYTE *)(v14 + 164);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
      if ( (_BYTE)v14 )
      {
        v16 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
        v17 = (void *)LoggerHelpers::GetUnixTimestamp(v15);
        CImpressionData::SetPerfContentionComplete(v16, v17);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else if ( *((_BYTE *)this + 289) )
  {
    *((_QWORD *)this + 34) = LoggerHelpers::GetUnixTimestamp(v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v23);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      (unsigned int)ImpressionGuid);
  }
  return (unsigned int)ImpressionGuid;
}
