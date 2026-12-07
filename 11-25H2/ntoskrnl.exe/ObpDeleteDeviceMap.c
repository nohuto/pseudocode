/*
 * XREFs of ObpDeleteDeviceMap
 * Callers:
 *     ObDereferenceDeviceMap
 *     ObpSetDeviceMap
 * Callees:
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObDereferenceDeviceMap
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ObpDeleteDeviceMap(char *P)
{
  void *v2; // rcx
  unsigned int v3; // edi
  _QWORD *v4; // rsi
  void *v5; // rax
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)P + 2);
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'mDbO');
  }
  ObCloseHandle(*((HANDLE *)P + 31), 0);
  ObfDereferenceObject(*(PVOID *)P);
  v3 = 0;
  v4 = P + 32;
  do
  {
    if ( *v4 )
    {
      v5 = (void *)ObFastReplaceObject((volatile __int64 *)&P[8 * v3 + 32], 0LL);
      ObfDereferenceObject(v5);
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 0x1A );
  v6 = (void *)*((_QWORD *)P + 3);
  if ( v6 )
  {
    ObDereferenceDeviceMap(v6);
  }
  ExFreePoolWithTag(P, 'mDbO');
}
