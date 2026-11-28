/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x140044050
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x140044C20 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     IppReassemblyGetNextExpirationTick @ 0x140042584 (IppReassemblyGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x140110C28 (IppPhysicalInterfaceRequestSetGetNextExpirationTick.c)
 *     IppEchoRequestSetGetNextExpirationTick @ 0x140111254 (IppEchoRequestSetGetNextExpirationTick.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int NextExpirationTick; // eax
  unsigned int v6; // eax
  _DWORD *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  _DWORD *v10; // rcx

  v2 = 0;
  if ( !*(_BYTE *)a1 )
    return v2;
  NextExpirationTick = IppCompartmentSetGetNextExpirationTick(a1, a2);
  if ( NextExpirationTick )
    v2 = NextExpirationTick;
  v6 = IppReassemblyGetNextExpirationTick(a1);
  if ( v6 && (!v2 || (int)(v6 - v2) < 0) )
  {
    *(_DWORD *)(a1 + 23000) = 0;
    v2 = v6;
  }
  v7 = (_DWORD *)(a1 + 23000);
  if ( v2 == v6 )
    *v7 |= 0x8000u;
  v8 = IppEchoRequestSetGetNextExpirationTick(a1);
  if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
  {
    v7 = (_DWORD *)(a1 + 23000);
    *(_DWORD *)(a1 + 23000) = 0;
    v2 = v8;
  }
  if ( v2 == v8 )
    *v7 |= 0x10000u;
  v9 = IppPhysicalInterfaceRequestSetGetNextExpirationTick(a1);
  v10 = v7;
  if ( v9 )
  {
    if ( !v2 )
    {
LABEL_17:
      *v7 = 0;
      v2 = v9;
      goto LABEL_19;
    }
    if ( (int)(v9 - v2) < 0 )
    {
      v10 = (_DWORD *)(a1 + 23000);
      goto LABEL_17;
    }
  }
LABEL_19:
  if ( v2 == v9 )
    *v10 |= 0x20000u;
  return v2;
}
