/*
 * XREFs of USBPORT_Core_InitTimeout @ 0x180006D90
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_InitTimeout(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 TimeIncrement; // r11
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx

  v4 = a4;
  *(_DWORD *)a2 = 1869444181;
  *(_QWORD *)(a2 + 8) = a1;
  *(_QWORD *)(a2 + 48) = a3;
  if ( a4 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    *(_QWORD *)(a2 + 32) = MEMORY[0xFFFFF78000000320];
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 812608884;
      *(_QWORD *)(v10 + 8) = v4;
      *(_QWORD *)(v10 + 16) = a3;
      *(_QWORD *)(v10 + 24) = a2;
    }
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 829386100;
      *(_QWORD *)(v12 + 8) = HIDWORD(TimeIncrement);
      *(_QWORD *)(v12 + 16) = TimeIncrement;
      *(_QWORD *)(v12 + 24) = a2;
    }
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 846163316;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = (unsigned int)v4;
      *(_QWORD *)(v14 + 24) = a2;
      v13 = *(_QWORD *)(a1 + 64);
    }
    v15 = 10000LL * (unsigned int)v4;
    if ( v15 < (unsigned __int64)TimeIncrement )
      v15 = TimeIncrement;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v16 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_QWORD *)(v16 + 8) = SHIDWORD(v15);
      *(_QWORD *)(v16 + 16) = (unsigned int)v15;
      *(_DWORD *)v16 = 862940532;
      *(_QWORD *)(v16 + 24) = a2;
    }
    v17 = *(_QWORD *)(a1 + 64);
    v18 = v15 / TimeIncrement;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v19 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v19 + 8) = SHIDWORD(v18);
      *(_QWORD *)(v19 + 16) = (unsigned int)v18;
      *(_DWORD *)v19 = 879717748;
      *(_QWORD *)(v19 + 24) = a2;
    }
    v20 = v18 + *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) = v18;
    result = 16LL;
    *(_DWORD *)(a2 + 20) = v4;
    *(_QWORD *)(a2 + 40) = v20;
    *(_DWORD *)(a2 + 16) = 1;
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1517251956;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = a3;
      *(_QWORD *)(v23 + 24) = a2;
    }
    result = 16LL;
    *(_DWORD *)(a2 + 16) = 0;
  }
  return result;
}
