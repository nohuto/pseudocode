/*
 * XREFs of IppUpdateInterfaceConfigurationFlags
 * Callers:
 *     IppUpdateInterface
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppNotifyInterfaceChange
 *     IppTimerUpdateNextExpirationTick
 *     McTemplateK0qsqqqq_EtwWriteTransfer
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(int *a1, unsigned __int8 a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r12
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int8 v15; // r8
  unsigned __int8 v16; // cl
  char v17; // [rsp+50h] [rbp-58h]
  __int128 v18; // [rsp+60h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != 0xFF )
  {
    v16 = *((_BYTE *)a1 + 393);
    if ( a2 != (v16 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        *((_BYTE *)a1 + 393) = v16 ^ (a2 ^ v16) & 1;
        if ( (unk_1402339C9 & 1) != 0 )
        {
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            (v16 ^ (a2 ^ v16) & 1) & 1,
            a1[2],
            "ManagedAddressConfiguration",
            (v16 ^ (a2 ^ v16) & 1) & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
        }
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v17 = v5;
  if ( a3 != -1 && a3 != ((*((_BYTE *)a1 + 393) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *((_BYTE *)a1 + 393) ^ (*((_BYTE *)a1 + 393) ^ (2 * a3)) & 2;
      *((_BYTE *)a1 + 393) = v15;
      if ( (unk_1402339C9 & 1) != 0 )
      {
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          a1[2],
          "OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v12 = *((_QWORD *)a1 + 115);
    v18 = 0LL;
    if ( !v12 )
    {
      v12 = *((_QWORD *)a1 + 116) - *((_QWORD *)&v18 + 1);
    }
    if ( v12 )
    {
      if ( a3 && v6 )
      {
        v18 = *(_OWORD *)(a1 + 230);
        IppLocalitySetOtherStatefulAddressConfig(&v18, 0LL);
      }
      if ( a2 && v17 )
      {
        v18 = *(_OWORD *)(a1 + 230);
        IppLocalitySetManagedAddressConfig(&v18, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v13 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v13) >> 1)) >> 8;
    if ( (_DWORD)v14 != -1 )
    {
      v11 = v14 + 1;
    }
    IppTimerUpdateNextExpirationTick(v14, v11);
    IppNotifyInterfaceChange((__int64)a1, 0, 0, 0LL, 3u);
  }
}
