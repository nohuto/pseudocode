/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 * Callers:
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v5; // ecx

  v4 = OpenStateExplicit(-6LL, (__int64)this);
  v5 = 0;
  *(_QWORD *)a2 = v4;
  if ( !v4 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
