/*
 * XREFs of ?Succeeded@TraceDxgkSignalSynchronizationObjectArrays@@QEAA_NXZ
 * Callers:
 *     VidSchSignalSyncObjectsFromGpu
 * Callees:
 *     <none>
 */

char __fastcall TraceDxgkSignalSynchronizationObjectArrays::Succeeded(TraceDxgkSignalSynchronizationObjectArrays *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 4) && *((_QWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 13) )
    {
      return 1;
    }
  }
  return result;
}
