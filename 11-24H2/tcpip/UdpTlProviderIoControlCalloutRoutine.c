/*
 * XREFs of UdpTlProviderIoControlCalloutRoutine @ 0x1401588F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UdpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  int v1; // eax

  if ( *(_DWORD *)(*(_QWORD *)Parameter + 16LL) == 8 )
  {
    v1 = 0;
    qword_1402329E0 = **(_QWORD **)(*(_QWORD *)Parameter + 24LL);
  }
  else
  {
    v1 = -1073741822;
  }
  Parameter[2] = v1;
}
