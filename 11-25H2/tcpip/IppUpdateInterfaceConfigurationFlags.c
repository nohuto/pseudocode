/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x140103F80
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B308 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1401789C0 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F5A0 (IppLocalitySetManagedAddressConfig.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r12
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int8 v15; // r8
  char v16; // cl
  char v17; // r8
  char v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != -1 )
  {
    v16 = *(_BYTE *)(a1 + 393);
    if ( a2 != (v16 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        v17 = v16 ^ (a2 ^ v16) & 1;
        *(_BYTE *)(a1 + 393) = v17;
        if ( (byte_1402338A9 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            v17 & 1,
            *(_DWORD *)(a1 + 8),
            (__int64)"ManagedAddressConfiguration",
            v17 & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v18 = v5;
  if ( a3 != -1 && a3 != ((*(_BYTE *)(a1 + 393) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *(_BYTE *)(a1 + 393) ^ (*(_BYTE *)(a1 + 393) ^ (2 * a3)) & 2;
      *(_BYTE *)(a1 + 393) = v15;
      if ( (byte_1402338A9 & 1) != 0 )
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          *(_DWORD *)(a1 + 8),
          (__int64)"OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 920);
    v19 = 0LL;
    if ( !v12 )
      v12 = *(_QWORD *)(a1 + 928) - *((_QWORD *)&v19 + 1);
    if ( v12 )
    {
      if ( a3 && v6 )
      {
        v19 = *(_OWORD *)(a1 + 920);
        IppLocalitySetOtherStatefulAddressConfig(&v19, 0LL);
      }
      if ( a2 && v18 )
      {
        v19 = *(_OWORD *)(a1 + 920);
        IppLocalitySetManagedAddressConfig(&v19, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
    if ( (_DWORD)v14 != -1 )
      v11 = v14 + 1;
    IppTimerUpdateNextExpirationTick(v14, v11);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 3);
  }
}
