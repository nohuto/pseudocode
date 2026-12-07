/*
 * XREFs of PciRootPmeEventDispatcherHandleEvent
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     WPP_RECORDER_SF_DqsL
 *     WPP_RECORDER_SF_DqsLi
 */

char __fastcall PciRootPmeEventDispatcherHandleEvent(__int64 a1, int a2)
{
  __int64 v4; // r15
  __int64 ****v5; // rbx
  KIRQL v6; // r12
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  bool v9; // zf
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rdi
  void (__fastcall *v16)(__int64); // rax
  int v17; // edx
  int v18; // [rsp+20h] [rbp-40h]
  __int64 *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v20; // [rsp+58h] [rbp-8h]

  if ( a2 == 9 )
  {
    return 1;
  }
  v20 = &v19;
  v19 = (__int64 *)&v19;
  v4 = (__int64)a2 << 6;
  v5 = (__int64 ****)(v4 + a1 + 40);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
  while ( 1 )
  {
    v7 = *v5;
    if ( *v5 == (__int64 ***)v5 )
    {
      break;
    }
    if ( v7[1] != (__int64 **)v5 || (v8 = *v7, (*v7)[1] != (__int64 *)v7) )
    {
LABEL_28:
      __fastfail(3u);
    }
    *v5 = (__int64 ***)v8;
    v8[1] = (__int64 *)v5;
    v9 = *((_BYTE *)v7 + 16) == 0;
    v7[1] = (__int64 **)v7;
    *v7 = (__int64 **)v7;
    if ( v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DqsL(v7[3][110], 2u, (__int64)" ", 0xEu, v18);
      }
    }
    else
    {
      v10 = v20;
      if ( *v20 != (__int64 *)&v19 )
      {
        goto LABEL_28;
      }
      v7[1] = v20;
      *v7 = &v19;
      *v10 = v7;
      v20 = (__int64 **)v7;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v6);
  while ( 1 )
  {
    v13 = v19;
    if ( v19 == (__int64 *)&v19 )
    {
      return 0;
    }
    if ( (__int64 **)v19[1] != &v19 )
    {
      goto LABEL_28;
    }
    v14 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
    {
      goto LABEL_28;
    }
    v19 = (__int64 *)*v19;
    v14[1] = (__int64)&v19;
    v15 = v13[3];
    v13[1] = (__int64)v13;
    *v13 = (__int64)v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DqsLi(*(PVOID *)(v15 + 880), v11, v12, 0xFu, v18, *(_DWORD *)(v15 + 292));
    }
    v16 = *(void (__fastcall **)(__int64))(v4 + a1 + 72);
    if ( v16 )
    {
      v16(v15);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DqsLi(*(PVOID *)(v15 + 880), v11, v12, 0x10u, v18, *(_DWORD *)(v15 + 292));
    }
    v17 = *((_DWORD *)v13 + 8);
    *((_BYTE *)v13 + 16) = 0;
    if ( v17 != 11 )
    {
      PciBus_PowerDereference(v15, v17);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v15 + 1384), *(PVOID *)(v4 + a1 + 56), 0x20u);
  }
}
