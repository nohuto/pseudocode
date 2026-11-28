/*
 * XREFs of FlRdmaNsiRegisterInterfaceChangeNotification @ 0x1401A4B30
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 */

__int64 __fastcall FlRdmaNsiRegisterInterfaceChangeNotification(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) == 0 ? 0xC0000056 : 0;
}
