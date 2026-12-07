/*
 * XREFs of UsbDevice_ControllerResetPostReset
 * Callers:
 *     DeviceSlot_ControllerResetPostReset
 * Callees:
 *     ESM_AddEsmEvent
 */

NTSTATUS __fastcall UsbDevice_ControllerResetPostReset(__int64 a1)
{
  _KEVENT **v1; // rdi
  __int64 v2; // rsi
  _KEVENT *v3; // rbp
  NTSTATUS result; // eax

  v1 = (_KEVENT **)(a1 + 184);
  v2 = 31LL;
  do
  {
    v3 = *v1;
    if ( *v1 )
    {
      KeClearEvent(v3 + 2);
      ESM_AddEsmEvent((__int64)v3, 103);
      result = KeWaitForSingleObject(&v3[2], Executive, 0, 0, 0LL);
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return result;
}
