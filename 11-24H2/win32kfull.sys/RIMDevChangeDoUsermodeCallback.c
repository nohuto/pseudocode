/*
 * XREFs of RIMDevChangeDoUsermodeCallback
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxClientRimDevCallback
 */

void __fastcall RIMDevChangeDoUsermodeCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // rax
  __int64 Destination; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(v2 + 392);
  if ( *(_DWORD *)(v2 + 120) != 3
    && PtiCurrent(a1, a2)
    && PtiCurrent(v6, v5)
    && *(_QWORD *)(v4 + 32) == PsGetCurrentProcess(v8, v7, v9, v10)
    && *(_QWORD *)(v4 + 832) )
  {
    *(_BYTE *)(v4 + 82) = 1;
    if ( *(_BYTE *)(v4 + 80) && !*(_BYTE *)(v4 + 81) || (*(_DWORD *)(v4 + 1076) & 2) != 0 )
    {
      RIMUnlockExclusive(v4 + 760);
    }
    RIMUnlockExclusive(v4 + 104);
    RawInputManagerDeviceObjectReference(v2);
    v13 = PtiCurrent(v12, v11);
    v14 = 0;
    v15 = 0;
    *((_QWORD *)v13 + 197) = v2;
    if ( *(_DWORD *)(v2 + 120) == 2 )
    {
      v16 = *(_QWORD *)(v2 + 536);
      if ( v16 )
      {
        v14 = *(_WORD *)(v16 + 40);
        v15 = *(_WORD *)(v16 + 42);
      }
    }
    Destination = *(_QWORD *)(v2 + 88);
    if ( (*(_DWORD *)(v2 + 240) & 0x2000) != 0 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        *(_DWORD *)a1 = 2;
      }
      else if ( *(_DWORD *)a1 == 4 )
      {
        *(_DWORD *)a1 = 3;
      }
      v20 = *(_DWORD *)(v2 + 240);
      if ( (v20 & 0x80000) != 0 || (v20 & 0x100000) != 0 )
      {
        Destination = *(_QWORD *)(v2 + 400);
      }
    }
    xxxClientRimDevCallback(
      *(_DWORD *)a1,
      *(unsigned int *)(a1 + 4),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(v4 + 72),
      Destination,
      v14,
      v15,
      *(_QWORD *)(v4 + 400),
      *(_QWORD *)(v4 + 832));
    *((_QWORD *)PtiCurrent(v19, v18) + 197) = 0LL;
    RIMLockExclusive(v4 + 104);
    if ( *(_BYTE *)(v4 + 80) && !*(_BYTE *)(v4 + 81) || (*(_DWORD *)(v4 + 1076) & 2) != 0 )
    {
      RIMLockExclusive(v4 + 760);
    }
    *(_BYTE *)(v4 + 82) = 0;
    RIMSignalAllDispositionWaiters(v4);
    if ( (*(_DWORD *)(v2 + 256) & 0x80u) != 0 || (*(_DWORD *)(v2 + 240) & 0x2000) != 0 )
    {
      if ( *(_DWORD *)a1 == 2 )
      {
        *(_DWORD *)(v2 + 240) |= 0x1000000u;
      }
      if ( *(_DWORD *)a1 == 3 )
      {
        *(_DWORD *)(v2 + 240) |= 0x2000000u;
      }
    }
    RawInputManagerDeviceObjectDereference(v2);
  }
}
