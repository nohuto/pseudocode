/*
 * XREFs of DbgkpFreeDebugEvent
 * Callers:
 *     DbgkpWakeTarget
 * Callees:
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 */

void __fastcall DbgkpFreeDebugEvent(PVOID P)
{
  int v1; // eax
  void *v3; // rcx

  v1 = *((_DWORD *)P + 32);
  if ( v1 == 2 )
  {
    v3 = (void *)*((_QWORD *)P + 18);
  }
  else
  {
    if ( v1 != 5 )
    {
      goto LABEL_6;
    }
    v3 = (void *)*((_QWORD *)P + 17);
  }
  if ( v3 )
  {
    ObCloseHandle(v3, 0);
  }
LABEL_6:
  ObfDereferenceObjectWithTag(*((PVOID *)P + 7), 'OgbD');
  ObfDereferenceObjectWithTag(*((PVOID *)P + 8), 'OgbD');
  ExFreePoolWithTag(P, 0);
}
