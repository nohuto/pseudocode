/*
 * XREFs of USBDeviceSetPowerState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     USBHwSelectStreamingMIDIInterface
 *     USBHwStopAllMIDIPipes
 */

__int64 __fastcall USBDeviceSetPowerState(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned int i; // ebp
  unsigned int v5; // esi
  __int64 v6; // r15
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  void (__fastcall *v10)(__int64); // rax
  _QWORD **v11; // rdi
  _QWORD *v12; // rbx
  int v13; // eax
  unsigned int j; // ebx
  void (__fastcall *v15)(__int64); // rax

  v2 = *(_QWORD *)(a1 + 16);
  i = 0;
  v5 = *(_DWORD *)(v2 + 192);
  v6 = *(_QWORD *)(v2 + 200);
  v7 = a2 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 || (unsigned int)(v8 - 1) <= 1 )
    {
      v9 = 0;
      for ( i = USBHwStopAllMIDIPipes(a1); v9 < v5; ++v9 )
      {
        v10 = *(void (__fastcall **)(__int64))(v6 + 168LL * v9 + 152);
        if ( v10 )
        {
          v10(a1);
        }
      }
    }
  }
  else
  {
    v11 = (_QWORD **)(*(_QWORD *)(v2 + 72) + 192LL);
    v12 = *v11;
    if ( *v11 != v11 )
    {
      do
      {
        if ( v12 == v11 )
        {
          break;
        }
        v13 = USBHwSelectStreamingMIDIInterface(a1, (__int64)v12, 0);
        v12 = (_QWORD *)*v12;
        i = v13;
      }
      while ( v13 >= 0 );
    }
    for ( j = 0; j < v5; ++j )
    {
      v15 = *(void (__fastcall **)(__int64))(v6 + 168LL * j + 160);
      if ( v15 )
      {
        v15(a1);
      }
    }
  }
  return i;
}
