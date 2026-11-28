/*
 * XREFs of PciRootPmeEventDispatcherHandleEvent @ 0x140031044
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DqsL @ 0x14003163C (WPP_RECORDER_SF_DqsL.c)
 *     WPP_RECORDER_SF_DqsLi @ 0x14003199C (WPP_RECORDER_SF_DqsLi.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall PciRootPmeEventDispatcherHandleEvent(__int64 a1, int a2)
{
  char v2; // r14
  __int64 v5; // r15
  __int64 ****v6; // rbx
  KIRQL v7; // r12
  __int64 ***v8; // rcx
  __int64 **v9; // rax
  bool v10; // zf
  __int64 **v11; // rcx
  const char *v12; // rdx
  _QWORD *v13; // rax
  int v14; // edx
  int v15; // r8d
  __int64 *v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // rdi
  const char *v19; // rcx
  void (__fastcall *v20)(__int64); // rax
  const char *v21; // rcx
  int v22; // edx
  int v23; // [rsp+20h] [rbp-40h]
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 *v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v26; // [rsp+58h] [rbp-8h]

  v2 = a2;
  if ( a2 == 9 )
    return 1;
  v26 = &v25;
  v25 = (__int64 *)&v25;
  v5 = (__int64)a2 << 6;
  v6 = (__int64 ****)(v5 + a1 + 40);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 == (__int64 ***)v6 )
      break;
    if ( v8[1] != (__int64 **)v6 || (v9 = *v8, (*v8)[1] != (__int64 *)v8) )
LABEL_34:
      __fastfail(3u);
    *v6 = (__int64 ***)v9;
    v9[1] = (__int64 *)v6;
    v10 = *((_BYTE *)v8 + 16) == 0;
    v8[1] = (__int64 **)v8;
    *v8 = (__int64 **)v8;
    if ( v10 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v11 = v8[3];
        v12 = "critical ";
        if ( *(_DWORD *)(a1 + 792) != 1 )
          v12 = " ";
        v24 = (__int64)v12;
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_DqsL(
          (unsigned int)v11[110],
          (_DWORD)v12,
          (unsigned int)" ",
          14,
          v23,
          *((_DWORD *)v11 + 73),
          (char)v11,
          v24,
          v2);
      }
    }
    else
    {
      v13 = v26;
      if ( *v26 != (__int64 *)&v25 )
        goto LABEL_34;
      v8[1] = v26;
      *v8 = &v25;
      *v13 = v8;
      v26 = (__int64 **)v8;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v7);
  while ( 1 )
  {
    v16 = v25;
    if ( v25 == (__int64 *)&v25 )
      return 0;
    if ( (__int64 **)v25[1] != &v25 )
      goto LABEL_34;
    v17 = (__int64 *)*v25;
    if ( *(__int64 **)(*v25 + 8) != v25 )
      goto LABEL_34;
    v25 = (__int64 *)*v25;
    v17[1] = (__int64)&v25;
    v18 = v16[3];
    v16[1] = (__int64)v16;
    *v16 = (__int64)v16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v19 = " critical ";
      if ( *(_DWORD *)(a1 + 792) != 1 )
        v19 = " ";
      WPP_RECORDER_SF_DqsLi(
        *(_QWORD *)(v18 + 880),
        v14,
        v15,
        15,
        v23,
        *(_DWORD *)(v18 + 292),
        v18,
        (__int64)v19,
        v2,
        MEMORY[0xFFFFF78000000008]);
    }
    v20 = *(void (__fastcall **)(__int64))(v5 + a1 + 72);
    if ( v20 )
      v20(v18);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v21 = " critical ";
      if ( *(_DWORD *)(a1 + 792) != 1 )
        v21 = " ";
      WPP_RECORDER_SF_DqsLi(
        *(_QWORD *)(v18 + 880),
        v14,
        v15,
        16,
        v23,
        *(_DWORD *)(v18 + 292),
        v18,
        (__int64)v21,
        v2,
        MEMORY[0xFFFFF78000000008]);
    }
    v22 = *((_DWORD *)v16 + 8);
    *((_BYTE *)v16 + 16) = 0;
    if ( v22 != 11 )
      PciBus_PowerDereference((volatile signed __int32 *)v18, v22);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v18 + 1384), *(PVOID *)(v5 + a1 + 56), 0x20u);
  }
}
