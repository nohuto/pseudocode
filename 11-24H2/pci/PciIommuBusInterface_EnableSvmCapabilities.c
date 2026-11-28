/*
 * XREFs of PciIommuBusInterface_EnableSvmCapabilities @ 0x140061430
 * Callers:
 *     <none>
 * Callees:
 *     ExpressEnableSvm @ 0x14002CA34 (ExpressEnableSvm.c)
 *     PciSvmCapabilitiesAreAllowed @ 0x14002D06C (PciSvmCapabilitiesAreAllowed.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x14002D0BC (PciWalkDevicePathCheckE2ETLPPrefix.c)
 */

__int64 __fastcall PciIommuBusInterface_EnableSvmCapabilities(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  ULONG_PTR v8; // rsi
  int *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r10
  int v12; // edx
  unsigned __int8 v13; // r14
  __int64 result; // rax
  unsigned int v15; // ebx
  int v16; // eax
  char v17; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v17 = 0;
  if ( !a2 || !a1 || !a3 )
    return 3221225485LL;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  if ( !PciSvmCapabilitiesAreAllowed(a2) )
    return 3221225473LL;
  v12 = *v9;
  v13 = (v12 & 0x200) != 0;
  if ( (v12 & 4) == 0 && (v12 & 0x200) != 0 )
    return 3221225473LL;
  if ( !*(_BYTE *)(v11 + 8) || (v12 & *(_DWORD *)(v11 + 12)) != v12 )
    return 3221225473LL;
  result = PciWalkDevicePathCheckE2ETLPPrefix(v10, &v17);
  if ( (int)result < 0 )
    return result;
  if ( !v17 )
    return 3221225473LL;
  result = ExpressEnableSvm(v8, *a2 & 1, (*a2 & 4) != 0, (*a2 & 2) != 0, v13);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(v8 + 312) = a3;
    *(_QWORD *)(v8 + 320) = a4;
    if ( (*a2 & 7) == 7 )
      v4 = 4;
    v15 = *(_DWORD *)(v8 + 96) & 0xFFFFFFFB | v4;
    *(_DWORD *)(v8 + 96) = v15;
    v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(8 * *a2)) & 8;
    *(_DWORD *)(v8 + 96) = v16;
    *(_DWORD *)(v8 + 96) = (16 * v13) | (v16 & 0xFFFFFFDF ^ (8 * (*a2 & 4))) & 0xFFFFFFEF;
    return 0LL;
  }
  return result;
}
