/*
 * XREFs of ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 * Callers:
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?Initialize@CSharedSystemResource@DirectComposition@@IEAAJI@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseSystemResource@CSystemChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::CreateSystemResource(
        DirectComposition::CConnection *this,
        unsigned int a2,
        struct ResourceHandle *a3)
{
  DirectComposition::CConnection **v6; // rcx
  int v7; // esi
  int v8; // ebx
  struct DirectComposition::CResourceMarshaler *v10; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  v6 = (DirectComposition::CConnection **)*((_QWORD *)this + 19);
  v10 = 0LL;
  v7 = DirectComposition::CApplicationChannel::CreateInternalPrivateResource(v6, a2, &v10);
  if ( v7 >= 0 )
  {
    v8 = *((_DWORD *)v10 + 8);
    v7 = DirectComposition::CApplicationChannel::Commit(
           *((DirectComposition::CApplicationChannel **)this + 19),
           0LL,
           0LL,
           0,
           0LL,
           0LL,
           0LL,
           0);
    if ( v7 < 0 )
    {
      DirectComposition::CSystemChannel::ReleaseSystemResource(
        *((DirectComposition::CApplicationChannel **)this + 19),
        v8);
    }
    else
    {
      *(_DWORD *)a3 = v8;
    }
  }
  DirectComposition::CChannel::Unlock(*((PERESOURCE **)this + 19));
  return (unsigned int)v7;
}
