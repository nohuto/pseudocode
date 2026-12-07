/*
 * XREFs of AcpiPauseInterpreterForNamespaceUpdates
 * Callers:
 *     AcpiReflectNativeObject
 * Callees:
 *     AMLIPauseInterpreter
 */

__int64 AcpiPauseInterpreterForNamespaceUpdates()
{
  unsigned int v0; // ebx
  _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  __int128 v3; // [rsp+48h] [rbp-28h] BYREF
  __int128 v4; // [rsp+58h] [rbp-18h]

  memset(&Event, 0, sizeof(Event));
  v3 = 0LL;
  v4 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_QWORD *)&v4 = AcpiInterpreterPausedSignalEventCallback;
  *((_QWORD *)&v4 + 1) = &Event;
  *((_QWORD *)&v3 + 1) = &v3;
  *(_QWORD *)&v3 = &v3;
  v0 = AMLIPauseInterpreter(&v3);
  if ( v0 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return v0;
}
