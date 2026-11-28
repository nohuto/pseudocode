/*
 * XREFs of ReadUsb2CfgFlag @ 0x1800312B4
 * Callers:
 *     ReadUsb2CfgFlag @ 0x1800312B4 (ReadUsb2CfgFlag.c)
 *     USBPORT_FlushRhCallbacks @ 0x180031628 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     ReadUsb2CfgFlag @ 0x1800312B4 (ReadUsb2CfgFlag.c)
 *     USBPORT_FindUSB2Controller @ 0x18003F11C (USBPORT_FindUSB2Controller.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ReadUsb2CfgFlag(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int Usb2CfgFlag; // esi
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // r14
  __int64 v12; // rax
  __int64 (__fastcall *v13)(_QWORD); // rdx
  __int64 v14; // rdx
  __int64 v15; // rbp
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  ULONG_PTR v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 USB2Controller; // rax
  __int64 v26; // rdx
  void *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  Usb2CfgFlag = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v4 = 826688370;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a1;
  }
  v5 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(int *)(v5 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v8 = 843465586;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = v7;
      *(_QWORD *)(v8 + 24) = a1;
    }
    if ( (_DWORD)v7 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 860242802;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = a1;
      }
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
      if ( (*(_DWORD *)(v5 + 1332) & 2) == 0 )
      {
        v12 = *(_QWORD *)(v5 + 1096);
        if ( *(_DWORD *)(v12 + 32) >= 0x12Cu )
        {
          v13 = *(__int64 (__fastcall **)(_QWORD))(v12 + 704);
          if ( v13 )
          {
            if ( (*(_DWORD *)(v5 + 1676) & 0x40) == 0 && (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
              Usb2CfgFlag = v13(*(_QWORD *)(v5 + 1088));
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), v11);
      v14 = *(_QWORD *)(a1 + 64);
      v15 = Usb2CfgFlag;
      if ( *(_QWORD *)(v14 + 40) )
      {
        v16 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v16 = 877020018;
        *(_QWORD *)(v16 + 8) = Usb2CfgFlag;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = a1;
      }
      v17 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 8u);
      v18 = v17;
      if ( v17 )
      {
        if ( Usb2CfgFlag )
        {
          v19 = v17[8];
          USBPORT_AssertSig(v19, *(_DWORD *)v19, 0x4F445052u);
          v20 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v20 + 40) )
          {
            v21 = *(_QWORD *)(v20 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
            *(_DWORD *)v21 = 893797234;
            *(_QWORD *)(v21 + 8) = v15;
            *(_QWORD *)(v21 + 16) = v18;
            *(_QWORD *)(v21 + 24) = a1;
          }
          USBPORT_DerefRootHubPdo(a1, v18, 8);
          return *(unsigned int *)(v19 + 1112);
        }
        USBPORT_DerefRootHubPdo(a1, v17, 8);
      }
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 910574450;
        *(_QWORD *)(v24 + 8) = Usb2CfgFlag;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = a1;
      }
      Usb2CfgFlag = 0;
    }
  }
  else if ( (*(_DWORD *)(v5 + 1328) & 0x100) != 0 )
  {
    USB2Controller = USBPORT_FindUSB2Controller(a1);
    v26 = *(_QWORD *)(a1 + 64);
    v27 = (void *)USB2Controller;
    if ( *(_QWORD *)(v26 + 40) )
    {
      v28 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v28 = 927351666;
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      *(_QWORD *)(v28 + 24) = USB2Controller;
    }
    if ( USB2Controller )
    {
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 1866875762;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = USB2Controller;
        *(_QWORD *)(v30 + 24) = a1;
      }
      Usb2CfgFlag = ReadUsb2CfgFlag(USB2Controller);
      ObfDereferenceObject(v27);
    }
  }
  v31 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_DWORD *)v32 = 2017870706;
    *(_QWORD *)(v32 + 8) = Usb2CfgFlag;
    *(_QWORD *)(v32 + 16) = 0LL;
    *(_QWORD *)(v32 + 24) = a1;
  }
  return Usb2CfgFlag;
}
