/*
 * XREFs of ??1FxPkgIo@@UEAA@XZ
 * Callers:
 *     ??_EFxPkgIo@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxPkgIo::~FxPkgIo(FxPkgIo *this)
{
  _LIST_ENTRY *p_m_DynamicDispatchInfoListHead; // rsi
  char *Flink; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _LIST_ENTRY *v5; // rax

  this->m_DefaultQueue = 0LL;
  this->__vftable = (FxPkgIo_vtbl *)FxPkgIo::`vftable';
  p_m_DynamicDispatchInfoListHead = &this->m_DynamicDispatchInfoListHead;
  this->m_DeviceBase = 0LL;
  while ( 1 )
  {
    Flink = (char *)p_m_DynamicDispatchInfoListHead->Flink;
    if ( p_m_DynamicDispatchInfoListHead->Flink == p_m_DynamicDispatchInfoListHead )
    {
      break;
    }
    if ( *((_LIST_ENTRY **)Flink + 1) != p_m_DynamicDispatchInfoListHead
      || (v5 = *(_LIST_ENTRY **)Flink, *(char **)(*(_QWORD *)Flink + 8LL) != Flink) )
    {
      __fastfail(3u);
    }
    p_m_DynamicDispatchInfoListHead->Flink = v5;
    v5->Blink = p_m_DynamicDispatchInfoListHead;
    *((_QWORD *)Flink + 1) = Flink;
    *(_QWORD *)Flink = Flink;
    if ( Flink )
    {
      `vector destructor iterator'(Flink + 16, 0x10uLL, 4uLL, (void (__fastcall *)(void *))FxDeviceBase::AddChildList);
      FxStump::operator delete(Flink);
    }
  }
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0xBu, WPP_FxPkgIo_cpp_Traceguids, this);
  }
  FxNonPagedObject::~FxNonPagedObject(this);
}
