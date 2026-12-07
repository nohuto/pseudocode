/*
 * XREFs of DrvIsQdcHandledByDispBroker
 * Callers:
 *     DrvQueryDisplayConfigInternal
 * Callees:
 *     DispBrokerGetCurrentMode
 */

bool __fastcall DrvIsQdcHandledByDispBroker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  LOBYTE(a1) = a1 & 7;
  return (_BYTE)a1 == 4
      && ((unsigned int)DispBrokerGetCurrentMode(a1, a2, a3) == 3
       || (unsigned int)DispBrokerGetCurrentMode(v5, v4, v6) == 2);
}
