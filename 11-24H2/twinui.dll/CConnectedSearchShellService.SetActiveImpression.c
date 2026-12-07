/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  const unsigned __int16 *v7; // rdx
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rcx
  const wchar_t *v10; // r9
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v3 = 0;
  if ( !a3 )
  {
    wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)(a1 + 376));
    *(_DWORD *)(a1 + 388) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)(a1 + 224));
  *(_DWORD *)(a1 + 344) = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (RTL_SRWLOCK **)(a1 + (a3 != 0 ? 240LL : 232LL)),
           &v13);
    if ( v3 >= 0 )
    {
      v7 = &pszDefault;
      if ( a3 )
      {
        v8 = *(RTL_SRWLOCK **)(a1 + 240);
      }
      else
      {
        v8 = *(RTL_SRWLOCK **)(a1 + 232);
      }
      if ( *(_QWORD *)(a1 + 352) )
      {
        v7 = *(const unsigned __int16 **)(a1 + 352);
      }
      v3 = CImpressionData::SetErrorTracingData(v8, v7);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v10 = L"empty";
    if ( a2 )
    {
      v10 = (const wchar_t *)a2;
    }
    McTemplateU0qz_EventWriteTransfer(v9, &ConnectedSearch_SetActiveImpressionGuid, v3, v10);
  }
  return (unsigned int)v3;
}
