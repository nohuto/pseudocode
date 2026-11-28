/*
 * XREFs of IppStartLoopback @ 0x140180A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edx

  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x4000u);
  v1 = (unsigned int)dword_14022D518 >> 2;
  if ( (unsigned int)dword_14022D518 >> 2 > *(unsigned __int8 *)(a1 + 19733) )
  {
    if ( v1 >= 0x10 )
      LOBYTE(v1) = 16;
    *(_BYTE *)(a1 + 19733) = v1;
  }
  KeInitializeMutex((PRKMUTEX)(a1 + 20208), 0);
  return 0LL;
}
