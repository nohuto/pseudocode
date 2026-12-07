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

void __fastcall MmInitSystem(__int64 a1, _RTL_RB_TREE *a2, __int64 a3)
{
  int v4; // r9d
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // al
  int v7; // ecx
  signed __int64 v8; // rax
  __int64 v9; // rtt
  signed __int64 v10; // r8

  v4 = a1;
  if ( !dword_140E2DDB8 )
  {
    v5 = KeSupportedPhysicalAddressBits(a1, (__int64)a2, a3, (unsigned int)a1);
    if ( v5 > 0x34u )
    {
      v5 = 52;
    }
    dword_140E2DDB8 = v5;
    v6 = v5 - 12;
    if ( (unsigned __int8)(v5 - 12) > 0x26u )
    {
      v6 = 38;
    }
    dword_140E2DDBC = v6;
  }
  switch ( v4 )
  {
    case -1:
      stru_140EF5060.SizeOfBitMap = 2048;
      stru_140EF5060.Buffer = (unsigned int *)&unk_140EF5070;
      word_140EF51D2 |= 1u;
      MiInitializeStrongCode();
      if ( byte_140FCFC68 )
      {
        MiFlags |= 0x800000000uLL;
      }
      MiInitializeSystemVa((__int64)a2);
      return;
    case 0:
      MiInitNucleus(a2);
      v7 = 0;
LABEL_19:
      MiInitSystem(v7, (__int64)a2);
      return;
    case 1:
      MiComputeNumaCosts();
      _InterlockedOr64(&MiFlags, 0x10uLL);
      MiFlags = MiFlags & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      MiInitSystem(1, (__int64)a2);
      byte_140E37794 = 1;
      return;
    case 2:
      v9 = MiFlags;
      v8 = _InterlockedCompareExchange64(&MiFlags, MiFlags & 0xFFFFFFFFFFFFFFCFuLL | 0x20, MiFlags);
      if ( v9 != v8 )
      {
        do
        {
          v10 = v8;
          v8 = _InterlockedCompareExchange64(&MiFlags, v8 & 0xFFFFFFFFFFFFFFCFuLL | 0x20, v8);
        }
        while ( v8 != v10 );
      }
      v7 = 2;
      goto LABEL_19;
  }
}
