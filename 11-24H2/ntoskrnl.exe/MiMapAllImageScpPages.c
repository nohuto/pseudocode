/*
 * XREFs of MiMapAllImageScpPages
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiMapImageScpCfgPages
 *     MiReadVadFlags2
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

_QWORD *__fastcall MiMapAllImageScpPages(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 i; // rax
  unsigned __int64 v4; // rbx
  int v6; // eax

  *(_BYTE *)(*(_QWORD *)(a1 + 1040) + 1061LL) |= 4u;
  CurrentThread = KeGetCurrentThread();
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
  for ( i = (__int64)MiGetFirstVad(a1); ; i = MiGetNextVad(v4) )
  {
    v4 = i;
    if ( !i )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 48) & 0x70) == 0x20 && (MiReadVadFlags2(i) & 0x20) != 0 )
    {
      LOBYTE(v6) = MiDoesImageContainFunctionOverrideFixups(**(_QWORD **)(v4 + 72));
      if ( v6 )
      {
        MiMapImageScpCfgPages(a1, v4);
      }
    }
  }
  return UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
}
