/*
 * XREFs of DxgkSignalSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkSignalSynchronizationObjectInternal
 */

__int64 __fastcall DxgkSignalSynchronizationObject(__int64 a1, __int64 a2, __int64 a3)
{
  return DxgkSignalSynchronizationObjectInternal((const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 *)a1, 1, a3, 0);
}
