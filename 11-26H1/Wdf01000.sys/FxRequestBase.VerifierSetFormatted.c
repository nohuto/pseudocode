/*
 * XREFs of ?VerifierSetFormatted@FxRequestBase@@QEAAXXZ
 * Callers:
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 * Callees:
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 */

void __fastcall FxRequestBase::VerifierSetFormatted(FxRequestBase *this, __int64 a2, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rax

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    if ( m_Globals->FxVerifierIO )
    {
      FxRequestBase::SetVerifierFlags(this, 128, a3);
    }
  }
}
