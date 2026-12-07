/*
 * XREFs of ??1NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UNavigateToAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

void __fastcall CProperTreeHost::NavigateToAsyncWorkItem::~NavigateToAsyncWorkItem(PSRWLOCK SRWLock)
{
  char Ptr; // bl
  int v3; // edx
  volatile signed __int32 *v4; // rcx

  AcquireSRWLockShared(SRWLock);
  Ptr = (char)SRWLock[1].Ptr;
  ReleaseSRWLockShared(SRWLock);
  v3 = -2147467260;
  if ( Ptr != 2 )
  {
    v3 = (int)SRWLock[2].Ptr;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)&SRWLock[4],
    v3);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&SRWLock[49].Ptr);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&SRWLock[46].Ptr);
  FileExplorerTelemetry::ProperTreeHostNavigate::~ProperTreeHostNavigate((volatile signed __int32 **)&SRWLock[4]);
  v4 = (volatile signed __int32 *)SRWLock[3].Ptr;
  if ( v4 )
  {
    SRWLock[3].Ptr = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v4);
  }
}
