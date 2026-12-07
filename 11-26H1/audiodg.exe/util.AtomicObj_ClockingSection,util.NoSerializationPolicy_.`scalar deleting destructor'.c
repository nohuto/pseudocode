/*
 * XREFs of ??_G?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall util::AtomicObj<ClockingSection,util::NoSerializationPolicy>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::~AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
