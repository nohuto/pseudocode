/*
 * XREFs of SmRegistrationCtxStart
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     SmcCacheCreatePrepare
 *     SmGetRegistrationInfo
 * Callees:
 *     ObfDereferenceObject
 *     SmCreateEvent
 */

__int64 __fastcall SmRegistrationCtxStart(PVOID *a1)
{
  int v2; // ebx
  PVOID v3; // rcx
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  v2 = SmCreateEvent((__int64)a1, &Object);
  if ( v2 < 0 )
  {
    v3 = Object;
  }
  else
  {
    v3 = 0LL;
    *a1 = Object;
    v2 = 0;
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  return (unsigned int)v2;
}
