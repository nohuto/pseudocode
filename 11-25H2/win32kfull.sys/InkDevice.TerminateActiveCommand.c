/*
 * XREFs of ?TerminateActiveCommand@InkDevice@@EEAAXPEAVActiveCommand@InkFeedbackProviderBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSuperWetInkStop@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_STOP_DATA@@@Z
 */

void __fastcall InkDevice::TerminateActiveCommand(InkDevice *this, struct InkFeedbackProviderBase::ActiveCommand *a2)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this - 20) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      v2 = *((_DWORD *)a2 + 5);
      InkDevice::DoSuperWetInkStop((__int64)this - 32, (const struct IFC_SUPERWET_INK_STOP_DATA *)&v2);
    }
  }
}
