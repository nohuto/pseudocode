/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180037CDC
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x180038304 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 *     USBPORT_FindCompanionControllers @ 0x18003EF64 (USBPORT_FindCompanionControllers.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v3; // edx
  KIRQL v4; // al
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  unsigned __int16 v13; // r12
  int RootHubPortStatus; // eax
  __int64 v15; // r8
  unsigned int v16; // eax
  KIRQL v17; // bl
  KIRQL v18; // bl
  unsigned int v19; // edi
  unsigned int *CompanionControllers; // rax
  __int64 v21; // rcx
  unsigned int *v22; // r13
  unsigned int v23; // ebx
  _QWORD *v24; // rsi
  ULONG_PTR v25; // r12
  KIRQL v26; // al
  KSPIN_LOCK *v27; // rcx
  unsigned __int16 v28; // ax
  _QWORD *v29; // r13
  unsigned __int16 v30; // si
  __int64 v31; // rdi
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  KIRQL v36; // bl
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 v40; // di
  unsigned __int16 v41; // bx
  signed __int32 v42; // edx
  __int64 v43; // r8
  signed __int32 v44; // edx
  __int64 v45; // rcx
  unsigned int v46; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v47; // [rsp+24h] [rbp-5Ch]
  int v48; // [rsp+28h] [rbp-58h]
  __int64 v49; // [rsp+30h] [rbp-50h]
  int v50; // [rsp+38h] [rbp-48h]
  __int64 v51; // [rsp+40h] [rbp-40h]
  __int64 v52; // [rsp+48h] [rbp-38h]
  _QWORD *v53; // [rsp+50h] [rbp-30h]
  unsigned int *v54; // [rsp+58h] [rbp-28h]
  ULONG_PTR v55; // [rsp+60h] [rbp-20h]
  __int128 v56; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v55 = v1;
  v46 = 0;
  v56 = 0LL;
  v3 = *(_DWORD *)v1;
  v48 = 0;
  USBPORT_AssertSig(v1, v3, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 555828035;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v56);
    v8 = *(_QWORD *)(a1 + 64);
    v9 = (unsigned int)v56;
    v50 = v56;
    if ( *(_QWORD *)(v8 + 40) )
    {
      v10 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v10 = 2003845955;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v9;
    }
    v47 = 0;
    if ( (_WORD)v9 )
    {
      v11 = (unsigned __int16)v9;
      v12 = 0LL;
      v49 = (unsigned __int16)v9;
      v13 = 1;
      do
      {
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v13, (int *)&v46);
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v8 = *(_QWORD *)(v15 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v8 = 1131571299;
          *(_QWORD *)(v8 + 8) = 0LL;
          *(_QWORD *)(v8 + 16) = v12;
          *(_QWORD *)(v8 + 24) = v46;
        }
        if ( !RootHubPortStatus )
        {
          v16 = v46;
          if ( (v46 & 0x100) == 0 )
          {
            v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v13);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v17);
            v16 = v46;
            ++v47;
            v11 = v49;
          }
          if ( (v16 & 0x80000) != 0 )
          {
            v48 = 1;
            v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v13);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v18);
            v11 = v49;
          }
        }
        ++v12;
        ++v13;
        v49 = --v11;
      }
      while ( v11 );
      if ( v47 )
        USBPORT_Wait(1LL, 0x64u);
      if ( v48 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    LOBYTE(v8) = 1;
    v47 = 0;
    v19 = 0;
    CompanionControllers = (unsigned int *)USBPORT_FindCompanionControllers(a1, v8);
    v54 = CompanionControllers;
    v22 = CompanionControllers;
    if ( CompanionControllers )
    {
      v23 = 0;
      LODWORD(v49) = 0;
      if ( *CompanionControllers )
      {
        do
        {
          v24 = *(_QWORD **)&v22[2 * v23 + 2];
          v53 = v24;
          v25 = v24[8];
          USBPORT_AssertSig(v25, *(_DWORD *)v25, 0x4F444648u);
          v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 4696));
          v27 = (KSPIN_LOCK *)(v25 + 4696);
          if ( (*(_DWORD *)(v25 + 1676) & 6) != 0 )
          {
            KeReleaseSpinLock(v27, v26);
          }
          else
          {
            KeReleaseSpinLock(v27, v26);
            (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v25 + 1096) + 304LL))(
              *(_QWORD *)(v25 + 1088),
              &v56);
            v28 = v56;
            if ( v48 )
              *(_DWORD *)(v25 + 1676) |= 0x20u;
            if ( v28 )
            {
              v29 = v53;
              v30 = 1;
              v31 = v28;
              v32 = 0LL;
              v52 = v28;
              v51 = 0LL;
              do
              {
                v33 = USBPORT_GetRootHubPortStatus(v25, v30, (int *)&v46);
                v34 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v34 + 40) )
                {
                  v35 = *(_QWORD *)(v34 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
                  *(_DWORD *)v35 = 1114794083;
                  *(_QWORD *)(v35 + 8) = v29;
                  *(_QWORD *)(v35 + 16) = v32;
                  *(_QWORD *)(v35 + 24) = v46;
                }
                if ( !v33 && (v46 & 0x100) == 0 )
                {
                  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 4704));
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v25 + 1096) + 344LL))(
                    *(_QWORD *)(v25 + 1088),
                    v30);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 4704), v36);
                  v32 = v51;
                  ++v47;
                  v31 = v52;
                }
                ++v32;
                ++v30;
                --v31;
                v51 = v32;
                v52 = v31;
              }
              while ( v31 );
              v22 = v54;
              v23 = v49;
              v24 = v53;
            }
          }
          ObfDereferenceObject(v24);
          LODWORD(v49) = ++v23;
        }
        while ( v23 < *v22 );
        v1 = v55;
        v19 = v47;
      }
      ExFreePoolWithTag(v22, 0x70627375u);
    }
    if ( v19 )
    {
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v21 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v21 = 1098016867;
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = v19;
      }
      USBPORT_Wait(v21, 0x64u);
    }
    else
    {
      USBPORT_Wait(v21, 0x32u);
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 1886546019;
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = 0LL;
      }
    }
    v40 = v50;
    v41 = 0;
    while ( v41 < v40 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
        break;
      v42 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
      v43 = *(_QWORD *)(a1 + 64);
      v44 = v42 + 1;
      if ( *(_QWORD *)(v43 + 40) )
      {
        v45 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_QWORD *)(v45 + 16) = v44;
        *(_DWORD *)v45 = 829581411;
        *(_QWORD *)(v45 + 24) = v41 + 1LL;
        *(_QWORD *)(v45 + 8) = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(*(_QWORD *)(v1 + 1088), ++v41);
      _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
    }
    return 0LL;
  }
}
