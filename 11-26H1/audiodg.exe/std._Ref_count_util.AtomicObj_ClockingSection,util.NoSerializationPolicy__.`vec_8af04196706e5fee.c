/*
 * XREFs of ??_E?$_Ref_count@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall std::_Ref_count<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
