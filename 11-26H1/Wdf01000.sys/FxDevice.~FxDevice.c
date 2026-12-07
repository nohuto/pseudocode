/*
 * XREFs of ??1FxDevice@@UEAA@XZ
 * Callers:
 *     ??_GFxDevice@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxCxDeviceInfo@@QEAA@XZ
 *     ??1FxDeviceBase@@MEAA@XZ
 *     ??1FxTransactionedList@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 *     ?DeleteSymbolicLink@FxDevice@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?IsDisposed@FxObject@@QEAAEXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

void __fastcall FxDevice::~FxDevice(FxDevice *this)
{
  FxPkgIo *m_PkgIo; // rcx
  FxPkgPnp *m_PkgPnp; // rcx
  FxPkgGeneral *m_PkgGeneral; // rcx
  FxWmiIrpHandler *m_PkgWmi; // rcx
  FxDefaultIrpHandler *m_PkgDefault; // rcx
  _LIST_ENTRY *p_m_PreprocessInfoListHead; // rbx
  FxIrpPreprocessInfo *Flink; // rcx
  _LIST_ENTRY *p_m_CxDeviceInfoListHead; // rsi
  FxCxDeviceInfo *v10; // rbx
  wchar_t *Buffer; // rcx
  wchar_t *v12; // rcx
  FxDevice *m_ParentDevice; // rcx
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY *v15; // rax
  ULONG_PTR v16; // rbx
  const void *_a2; // rax

  this->FxDeviceBase::FxNonPagedObject::FxObject::__vftable = (FxDevice_vtbl *)FxDevice::`vftable'{for `FxNonPagedObject'};
  this->FxDeviceBase::IFxHasCallbacks::__vftable = (IFxHasCallbacks_vtbl *)FxDevice::`vftable'{for `IFxHasCallbacks'};
  if ( !FxObject::IsDisposed(this) )
  {
    v16 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qq(this->m_Globals, 1u, 0x12u, 0xAu, WPP_FxDevice_cpp_Traceguids, this, _a2);
    if ( !this->m_ObjectSize )
    {
      v16 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_OBJECT_ERROR, v16, (ULONG_PTR)this);
  }
  m_PkgIo = this->m_PkgIo;
  if ( m_PkgIo )
  {
    m_PkgIo->Release(m_PkgIo, 0LL, 295, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
    this->m_PkgIo = 0LL;
  }
  m_PkgPnp = this->m_PkgPnp;
  if ( m_PkgPnp )
  {
    m_PkgPnp->Release(m_PkgPnp, 0LL, 300, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
    this->m_PkgPnp = 0LL;
  }
  m_PkgGeneral = this->m_PkgGeneral;
  if ( m_PkgGeneral )
  {
    m_PkgGeneral->Release(m_PkgGeneral, 0LL, 305, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
    this->m_PkgGeneral = 0LL;
  }
  m_PkgWmi = this->m_PkgWmi;
  if ( m_PkgWmi )
  {
    m_PkgWmi->Release(m_PkgWmi, 0LL, 310, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
    this->m_PkgWmi = 0LL;
  }
  m_PkgDefault = this->m_PkgDefault;
  if ( m_PkgDefault )
  {
    m_PkgDefault->Release(m_PkgDefault, 0LL, 315, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
    this->m_PkgDefault = 0LL;
  }
  p_m_PreprocessInfoListHead = &this->m_PreprocessInfoListHead;
  while ( 1 )
  {
    Flink = (FxIrpPreprocessInfo *)p_m_PreprocessInfoListHead->Flink;
    if ( p_m_PreprocessInfoListHead->Flink == p_m_PreprocessInfoListHead )
    {
      break;
    }
    if ( Flink->ListEntry.Blink != p_m_PreprocessInfoListHead
      || (v14 = Flink->ListEntry.Flink, (FxIrpPreprocessInfo *)Flink->ListEntry.Flink->Blink != Flink) )
    {
LABEL_38:
      __fastfail(3u);
    }
    p_m_PreprocessInfoListHead->Flink = v14;
    v14->Blink = p_m_PreprocessInfoListHead;
    Flink->ListEntry.Blink = (_LIST_ENTRY *)Flink;
    Flink->ListEntry.Flink = (_LIST_ENTRY *)Flink;
    if ( Flink )
    {
      FxIrpPreprocessInfo::`scalar deleting destructor'(Flink);
    }
  }
  p_m_CxDeviceInfoListHead = &this->m_CxDeviceInfoListHead;
  while ( 1 )
  {
    v10 = (FxCxDeviceInfo *)p_m_CxDeviceInfoListHead->Flink;
    if ( p_m_CxDeviceInfoListHead->Flink == p_m_CxDeviceInfoListHead )
    {
      break;
    }
    if ( v10->ListEntry.Blink != p_m_CxDeviceInfoListHead )
    {
      goto LABEL_38;
    }
    v15 = v10->ListEntry.Flink;
    if ( (FxCxDeviceInfo *)v10->ListEntry.Flink->Blink != v10 )
    {
      goto LABEL_38;
    }
    p_m_CxDeviceInfoListHead->Flink = v15;
    v15->Blink = p_m_CxDeviceInfoListHead;
    v10->ListEntry.Blink = (_LIST_ENTRY *)v10;
    v10->ListEntry.Flink = (_LIST_ENTRY *)v10;
    if ( v10 )
    {
      FxCxDeviceInfo::~FxCxDeviceInfo(v10);
      FxStump::operator delete(v10);
    }
  }
  Buffer = this->m_DeviceName.Buffer;
  if ( Buffer )
  {
    FxPoolFree(Buffer);
    this->m_DeviceName = 0LL;
  }
  FxDevice::DeleteSymbolicLink(this);
  v12 = this->m_MofResourceName.Buffer;
  if ( v12 )
  {
    FxPoolFree(v12);
    this->m_MofResourceName = 0LL;
  }
  if ( this->m_RequestLookasideListElementSize )
  {
    ExDeleteNPagedLookasideList(&this->m_RequestLookasideList);
    this->m_RequestLookasideListElementSize = 0LL;
  }
  m_ParentDevice = this->m_ParentDevice;
  if ( m_ParentDevice )
  {
    m_ParentDevice->Release(m_ParentDevice, this, 360, "minkernel\\wdf\\framework\\shared\\core\\fxdevice.cpp");
  }
  this->m_IoTargetsList.m_ListLock.m_DbgFlagIsInitialized = 0;
  FxTransactionedList::~FxTransactionedList(&this->m_IoTargetsList);
  FxDeviceBase::~FxDeviceBase(this);
}
