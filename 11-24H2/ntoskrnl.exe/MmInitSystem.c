/*
 * XREFs of MmInitSystem
 * Callers:
 *     InitBootProcessor
 *     KiInitializeBootStructures
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     KeSupportedPhysicalAddressBits
 *     MiComputeNumaCosts
 *     MiInitializeStrongCode
 *     MiInitializeSystemVa
 *     MiInitNucleus
 *     MiInitSystem
 */

void __fastcall MmInitSystem(int a1, _RTL_RB_TREE *a2)
{
  int v3; // r9d
  unsigned __int8 v4; // r8
  unsigned __int8 v5; // al
  int v6; // ecx
  signed __int64 v7; // rax
  __int64 v8; // rtt
  signed __int64 v9; // r8

  v3 = a1;
  if ( !dword_140E2DCB8 )
  {
    v4 = KeSupportedPhysicalAddressBits();
    if ( v4 > 0x34u )
    {
      v4 = 52;
    }
    dword_140E2DCB8 = v4;
    v5 = v4 - 12;
    if ( (unsigned __int8)(v4 - 12) > 0x26u )
    {
      v5 = 38;
    }
    dword_140E2DCBC = v5;
  }
  switch ( v3 )
  {
    case -1:
      stru_140EF5040.SizeOfBitMap = 2048;
      stru_140EF5040.Buffer = (unsigned int *)&unk_140EF5050;
      word_140EF51B2 |= 1u;
      MiInitializeStrongCode();
      if ( byte_140FCFC68 )
      {
        MiFlags |= 0x800000000uLL;
      }
      MiInitializeSystemVa((__int64)a2);
      return;
    case 0:
      MiInitNucleus(a2);
      v6 = 0;
LABEL_19:
      MiInitSystem(v6, (__int64)a2);
      return;
    case 1:
      MiComputeNumaCosts();
      _InterlockedOr64(&MiFlags, 0x10uLL);
      MiFlags = MiFlags & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      MiInitSystem(1, (__int64)a2);
      byte_140E37694 = 1;
      return;
    case 2:
      v8 = MiFlags;
      v7 = _InterlockedCompareExchange64(&MiFlags, MiFlags & 0xFFFFFFFFFFFFFFCFuLL | 0x20, MiFlags);
      if ( v8 != v7 )
      {
        do
        {
          v9 = v7;
          v7 = _InterlockedCompareExchange64(&MiFlags, v7 & 0xFFFFFFFFFFFFFFCFuLL | 0x20, v7);
        }
        while ( v7 != v9 );
      }
      v6 = 2;
      goto LABEL_19;
  }
}
