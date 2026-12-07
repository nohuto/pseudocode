/*
 * XREFs of ??1KnobTransaction@@QEAA@XZ
 * Callers:
 *     ?ClearKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@@Z
 *     ?ClearKnobStoreValue@KnobNamespace@@AEAAJPEB_W_N@Z
 *     ?SetKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@_K@Z
 *     ?UpdateKnobs@KnobNamespace@@AEAAJPEA_N@Z
 *     ?UpdateSingleKnob@KnobNamespace@@AEAAXPEAVKnobCollection@@PEBUKnobDescriptor@@PEAUKnobState@@@Z
 * Callees:
 *     <none>
 */

void __fastcall KnobTransaction::~KnobTransaction(KnobTransaction *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ZwClose(v2);
  }
  if ( *(_QWORD *)this )
  {
    ZwClose(*(HANDLE *)this);
  }
}
