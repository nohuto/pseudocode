/*
 * XREFs of ?IsAnalogExclusive@CFlipToken@@UEBA_NXZ
 * Callers:
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::IsAnalogExclusive(CFlipToken *this)
{
  __int64 v1; // rbx
  unsigned __int64 *v2; // rdi
  char v3; // bl

  v1 = *((_QWORD *)this + 6);
  KeEnterCriticalRegion();
  v2 = (unsigned __int64 *)(v1 + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)(v1 + 48), 0);
  v3 = *(_BYTE *)(v1 + 193);
  if ( PsGetCurrentThreadId() == (HANDLE)v2[1] )
  {
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
  KeLeaveCriticalRegion();
  return v3 != 0;
}
