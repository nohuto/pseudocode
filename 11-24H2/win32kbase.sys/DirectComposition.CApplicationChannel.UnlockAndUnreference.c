/*
 * XREFs of ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     NtDCompositionProcessChannelBatchBuffer
 *     NtDCompositionSynchronize
 * Callees:
 *     ?CheckConnectionState@CChannel@DirectComposition@@IEAAXXZ
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CApplicationChannel::UnlockAndUnreference(
        DirectComposition::CApplicationChannel *this)
{
  struct DirectComposition::CrossChannelVisualData *v1; // rdi
  DirectComposition::CConnection **v3; // rsi
  char v4; // al
  _ERESOURCE *v5; // rcx
  _ERESOURCE *v6; // rdi
  _ERESOURCE *v7; // rdi
  _ERESOURCE *v8; // rdi
  _ERESOURCE *v9; // rdi
  _ERESOURCE *v10; // rdi

  v1 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    v4 = *((_BYTE *)this + 264);
    if ( (v4 & 4) == 0 )
    {
      *((_BYTE *)this + 264) = v4 | 4;
      do
      {
        v5 = (_ERESOURCE *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 55) = 0LL;
        ExReleaseResourceLite(v5);
        KeLeaveCriticalRegion();
        DirectComposition::CChannel::CheckConnectionState(this);
        DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
          *((struct DirectComposition::CConnection **)this + 5),
          v1);
        v6 = (_ERESOURCE *)*((_QWORD *)this + 4);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v6, 1u);
        v1 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
      }
      while ( v1 );
      *((_BYTE *)this + 264) &= ~4u;
    }
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 4));
  KeLeaveCriticalRegion();
  v3 = (DirectComposition::CConnection **)((char *)this + 40);
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
    {
      v7 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v7, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, _QWORD))(*(_QWORD *)this + 48LL))(this, 0LL);
      v8 = (_ERESOURCE *)*((_QWORD *)*v3 + 2);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v8, 1u);
      if ( DirectComposition::CConnection::IsConnected(*v3) )
      {
        *((_DWORD *)this + 6) = 4;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*((PERESOURCE *)*v3 + 2));
      KeLeaveCriticalRegion();
      v3 = (DirectComposition::CConnection **)((char *)this + 40);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 5, 4) == 4 )
    {
      v9 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v9, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 56LL))(this);
      v10 = (_ERESOURCE *)*((_QWORD *)*v3 + 2);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v10, 1u);
      if ( !DirectComposition::CConnection::IsConnected(*v3) )
      {
        *((_DWORD *)this + 6) = 1;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*((PERESOURCE *)*v3 + 2));
      KeLeaveCriticalRegion();
    }
    else
    {
      v3 = (DirectComposition::CConnection **)((char *)this + 40);
    }
  }
  while ( *((_DWORD *)this + 6) == 1 );
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 24LL))(this);
  }
}
