/*
 * XREFs of ?Initialize@FxDisposeList@@QEAAJPEAX@Z
 * Callers:
 *     ?_Create@FxDisposeList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 * Callees:
 *     ?_Create@FxSystemWorkItem@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxDisposeList::Initialize(
        FxDisposeList *this,
        _DEVICE_OBJECT *WdmObject,
        __int64 a3,
        unsigned int a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  signed int _a1; // eax
  unsigned int v8; // edi

  m_Globals = this->m_Globals;
  this->m_ObjectFlags |= 0x800u;
  _a1 = FxSystemWorkItem::_Create(m_Globals, WdmObject, &this->m_SystemWorkItem, a4);
  v8 = _a1;
  if ( _a1 < 0 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0xDu, 0xAu, WPP_FxDisposeList_cpp_Traceguids, _a1);
    return v8;
  }
  else
  {
    this->m_WdmObject = WdmObject;
    return 0LL;
  }
}
