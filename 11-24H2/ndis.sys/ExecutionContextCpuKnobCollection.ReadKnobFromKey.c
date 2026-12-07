/*
 * XREFs of ?ReadKnobFromKey@ExecutionContextCpuKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 */

__int64 __fastcall ExecutionContextCpuKnobCollection::ReadKnobFromKey(
        ExecutionContextCpuKnobCollection *this,
        struct KRegKey *a2,
        const struct KnobDescriptor *a3,
        struct KnobState *a4)
{
  if ( a2->m_ptr )
  {
    return RegistryKnobCollection::ReadKnobFromKey(this, a2, a3, a4);
  }
  else
  {
    return 3221226021LL;
  }
}
