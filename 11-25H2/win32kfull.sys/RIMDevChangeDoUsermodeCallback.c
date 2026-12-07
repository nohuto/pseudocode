/*
 * XREFs of RIMDevChangeDoUsermodeCallback
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxClientRimDevCallback
 */

void __fastcall RIMDevChangeDoUsermodeCallback(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagTHREADINFO *v8; // rax
  __int16 v9; // dx
  __int16 v10; // r8
  __int64 v11; // rax
  __int64 Destination; // rcx
  int v13; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(v1 + 392);
  if ( *(_DWORD *)(v1 + 120) != 3
    && PtiCurrent()
    && PtiCurrent()
    && *(_QWORD *)(v3 + 32) == PsGetCurrentProcess(v5, v4, v6, v7)
    && *(_QWORD *)(v3 + 832) )
  {
    *(_BYTE *)(v3 + 82) = 1;
    if ( *(_BYTE *)(v3 + 80) && !*(_BYTE *)(v3 + 81) || (*(_DWORD *)(v3 + 1076) & 2) != 0 )
    {
      RIMUnlockExclusive(v3 + 760);
    }
    RIMUnlockExclusive(v3 + 104);
    RawInputManagerDeviceObjectReference(v1);
    v8 = PtiCurrent();
    v9 = 0;
    v10 = 0;
    *((_QWORD *)v8 + 197) = v1;
    if ( *(_DWORD *)(v1 + 120) == 2 )
    {
      v11 = *(_QWORD *)(v1 + 536);
      if ( v11 )
      {
        v9 = *(_WORD *)(v11 + 40);
        v10 = *(_WORD *)(v11 + 42);
      }
    }
    Destination = *(_QWORD *)(v1 + 88);
    if ( (*(_DWORD *)(v1 + 240) & 0x2000) != 0 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        *(_DWORD *)a1 = 2;
      }
      else if ( *(_DWORD *)a1 == 4 )
      {
        *(_DWORD *)a1 = 3;
      }
      v13 = *(_DWORD *)(v1 + 240);
      if ( (v13 & 0x80000) != 0 || (v13 & 0x100000) != 0 )
      {
        Destination = *(_QWORD *)(v1 + 400);
      }
    }
    xxxClientRimDevCallback(
      *(_DWORD *)a1,
      *(unsigned int *)(a1 + 4),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(v3 + 72),
      Destination,
      v9,
      v10,
      *(_QWORD *)(v3 + 400),
      *(_QWORD *)(v3 + 832));
    *((_QWORD *)PtiCurrent() + 197) = 0LL;
    RIMLockExclusive(v3 + 104);
    if ( *(_BYTE *)(v3 + 80) && !*(_BYTE *)(v3 + 81) || (*(_DWORD *)(v3 + 1076) & 2) != 0 )
    {
      RIMLockExclusive(v3 + 760);
    }
    *(_BYTE *)(v3 + 82) = 0;
    RIMSignalAllDispositionWaiters(v3);
    if ( (*(_DWORD *)(v1 + 256) & 0x80u) != 0 || (*(_DWORD *)(v1 + 240) & 0x2000) != 0 )
    {
      if ( *(_DWORD *)a1 == 2 )
      {
        *(_DWORD *)(v1 + 240) |= 0x1000000u;
      }
      if ( *(_DWORD *)a1 == 3 )
      {
        *(_DWORD *)(v1 + 240) |= 0x2000000u;
      }
    }
    RawInputManagerDeviceObjectDereference(v1);
  }
}
