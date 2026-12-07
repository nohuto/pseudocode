/*
 * XREFs of MmMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiIsRetpolineEnabled
 *     MiMarkHiberProtectedImages
 *     MiMarkKernelPageTablePages
 *     MiMarkNonPagedHiberPhasePages
 *     MiQuerySystemBase
 *     MiWalkPageTables
 *     PoSetHiberRange
 */

__int64 MmMarkHiberPhase()
{
  __int64 v0; // rax
  void *KernelWaitTime; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  void *v8; // r8
  _QWORD *v9; // rax
  _QWORD *i; // rbx
  _QWORD **v11; // rax
  void *v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  char *AnyMultiplexedVm; // rax
  _DWORD v17[2]; // [rsp+30h] [rbp-C8h] BYREF
  char v18; // [rsp+39h] [rbp-BFh]
  char *v19; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v20; // [rsp+58h] [rbp-A0h]
  __int64 v21; // [rsp+60h] [rbp-98h]
  __int64 (__fastcall *v22)(); // [rsp+D8h] [rbp-20h]
  __int64 v23; // [rsp+100h] [rbp+8h] BYREF

  v23 = 0LL;
  MiMarkKernelPageTablePages();
  PoSetHiberRange(0LL, 0x14000u, (PVOID)(PsInitialSystemProcess->DirectoryTableBase >> 12), 1uLL, 'tpmM');
  MiMarkNonPagedHiberPhasePages(0xFFFFDE0000000000uLL, (MxPfnAllocation << 12) + MmPfnDatabase - 1, 0x200u);
  if ( _bittest64(&MiFlags, 0x23u) )
  {
    v0 = MiQuerySystemBase(5, &v23);
    MiMarkNonPagedHiberPhasePages(v0, v0 + v23 - 1, 0x200u);
  }
  PoSetHiberRange(0LL, 0x14000u, qword_140E374C0[0], 1uLL, 'agmM');
  PoSetHiberRange(0LL, 0x10000u, KeGetCurrentThread()->ApcState.Process, 0x840uLL, 'bpmM');
  KernelWaitTime = (void *)KeGetCurrentThread()->ApcState.Process[2].KernelWaitTime;
  if ( KernelWaitTime )
  {
    PoSetHiberRange(0LL, 0x10000u, KernelWaitTime, 0x1000uLL, 'bpmM');
  }
  PoSetHiberRange(0LL, 0x10000u, Base, (unsigned int)(dword_140E2D8BC << 12), 'bpmM');
  if ( (unsigned __int8)MiIsRetpolineEnabled(v3, v2, v4, v5) )
  {
    PoSetHiberRange(
      0LL,
      0x10000u,
      qword_140E2D8E0,
      8 * (((unsigned __int64)qword_140E2D8D8 >> 6) + ((qword_140E2D8D8 & 0x3F) != 0)),
      'bpmM');
  }
  MiMarkNonPagedHiberPhasePages(qword_140E2F1D8, qword_140E2F1D8 + qword_140E2F1E0 - 1, 0);
  PoSetHiberRange(0LL, 0x10000u, &MiState, 0xD000uLL, 'tSmM');
  PoSetHiberRange(0LL, 0x10000u, qword_140E30108, 8LL * qword_140E300E8->SizeOfBitMap, 'pSmM');
  PoSetHiberRange(
    0LL,
    0x10000u,
    qword_140E300E8->Buffer,
    8 * (((unsigned __int64)qword_140E300E8->SizeOfBitMap >> 6) + ((qword_140E300E8->SizeOfBitMap & 0x3F) != 0)),
    'pSmM');
  PoSetHiberRange(0LL, 0x10000u, &SharedUserData, 0x1000uLL, 'dsmM');
  PoSetHiberRange(0LL, 0x10000u, MmUnloadedDrivers, 0x7D0uLL, 'dsmM');
  v6 = 0LL;
  v7 = 50LL;
  do
  {
    v8 = *(void **)((char *)MmUnloadedDrivers + v6 + 8);
    if ( v8 )
    {
      PoSetHiberRange(0LL, 0x10000u, v8, *(unsigned __int16 *)((char *)MmUnloadedDrivers + v6), 'dsmM');
    }
    v6 += 40LL;
    --v7;
  }
  while ( v7 );
  v9 = (_QWORD *)qword_140E37340;
  i = 0LL;
  while ( v9 )
  {
    i = v9;
    v9 = (_QWORD *)*v9;
  }
  while ( i )
  {
    v11 = (_QWORD **)i[1];
    v12 = i;
    v13 = i;
    if ( v11 )
    {
      v14 = *v11;
      for ( i = (_QWORD *)i[1]; v14; v14 = (_QWORD *)*v14 )
      {
        i = v14;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v13 )
        {
          break;
        }
        v13 = i;
      }
    }
    PoSetHiberRange(0LL, 0x10000u, v12, 0x4B0uLL, 'oImM');
  }
  memset_0(v17, 0, 0xC0uLL);
  v17[0] = 8961;
  v22 = MiMarkHiberNotCachedPte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v21 = -1LL;
  v19 = AnyMultiplexedVm;
  v20 = 0xFFFF800000000000uLL;
  v18 = 17;
  MiWalkPageTables((__int64)v17);
  return MiMarkHiberProtectedImages();
}
