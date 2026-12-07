/*
 * XREFs of ?GetCurrentValue@KnobDescriptor@@QEBA_KXZ
 * Callers:
 *     ?CommitUpdatedKnobValues@KnobCollection@@QEAAX_N@Z
 *     ?PrepareUpdatedKnobValues@KnobCollection@@QEAAXAEAUKnobTransaction@@@Z
 *     ?QueryKnobInformation@KnobNamespace@@AEAA_NPEB_WPEAUNDIS_KNOB_INFORMATION@@@Z
 *     ?ReadKnobFromStore@KnobCollection@@QEAAJAEAUKnobTransaction@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?SetKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W_K@Z
 *     ?UpdateSingleKnob@KnobNamespace@@AEAAXPEAVKnobCollection@@PEBUKnobDescriptor@@PEAUKnobState@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KnobDescriptor::GetCurrentValue(KnobDescriptor *this)
{
  ConfigKnobFlag Flags; // eax
  unsigned int *Value; // rdx

  Flags = this->Flags;
  if ( (Flags & 2) != 0 )
  {
    return *(unsigned __int8 *)this->Value;
  }
  Value = (unsigned int *)this->Value;
  if ( (Flags & 4) != 0 )
  {
    return *(_QWORD *)Value;
  }
  else
  {
    return *Value;
  }
}
